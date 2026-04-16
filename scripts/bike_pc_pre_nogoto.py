"""
Prepare scripts/_bike_pc_structured.c from scripts/_bike_pc_raw.c:
- Fix wheel-line loop (joined / LAB_007836b4 / LAB_00783734) without goto; remove dead EOF tail.
- Remove stray tail after LAB_0078334c else (return + postponed).
- Replace several smaller goto regions.

Run: python scripts/bike_pc_pre_nogoto.py
Then: python scripts/make_bike_process_control_cpp.py
"""
from __future__ import annotations

import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parents[1]
SRC = ROOT / "scripts/_bike_pc_raw.c"
OUT = ROOT / "scripts/_bike_pc_structured.c"


def main() -> None:
    text = SRC.read_text(encoding="utf-8", errors="replace")

    # --- Remove EOF unreachable tail (LAB_00783734 block) and stray return before it ---
    text = re.sub(
        r"\n  return;\nLAB_00783734:\n  pfVar39 = pfVar7 \+ 1;\n  fVar48 = \*pfVar7;\n"
        r"  pCVar37 = pCVar37 \+ 1;\n  lVar30 = lVar30 \+ 0x20;\n  pfVar44 = pfVar44 \+ 3;\n"
        r"  pRVar42 = pRVar42 \+ 0xb;\n  pfVar7 = pfVar39;\n"
        r"  if \(fVar48 < 1\.0\) goto LAB_007836b4;\n  goto joined_r0x00783730;",
        "",
        text,
        count=1,
    )
    # Last line may lack newline
    text = re.sub(
        r"\n  return;\nLAB_00783734:.*?goto joined_r0x00783730;?",
        "",
        text,
        count=1,
        flags=re.DOTALL,
    )

    # Postponed entity: return from function after flag set (matches fix_bike_pc_cfg intent)
    text = text.replace(
        "LAB_0078334c:\n"
        "                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */\n"
        "    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =\n"
        "         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);\n"
        "  }\n",
        "LAB_0078334c:\n"
        "                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */\n"
        "    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =\n"
        "         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);\n"
        "    return;\n"
        "  }\n",
    )

    # --- goto LAB_0078334c from ground check -> early return (same flag as postponed branch) ---
    text = text.replace(
        "      if ((bVar9 != '\\0') && ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) != 0))\n"
        "      goto LAB_0078334c;\n",
        "      if ((bVar9 != '\\0') && ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) != 0)) {\n"
        "        (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =\n"
        "             (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);\n"
        "        return;\n"
        "      }\n",
    )

    # --- Steer clamp: remove LAB_0078346c goto pair ---
    old_steer = r"""      if \(\(\(\(byte\)local_a4 >> 1 & 1\) == 0\) && \(\(\(byte\)this->m_nBikeFlags & 0x18\) == 0\)\) \{
                    /\* Begin: inline CMatrix \* GetMatrix\(CPhysical \* this\) \*/
        fVar48 = \(this->super_CVehicle\)\.m_fSteerAngle;
        if \(0\.0 <= \(\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\.m_pMat\)->
                   zx\) \{
          if \(0\.43633232 <= fVar48\) goto LAB_0078346c;
                    /\* Begin: inline float GetTimeStep\(void\) \*/
          fVar57 = 0\.008726646;
        \}
        else \{
          if \(fVar48 <= -0\.43633232\) goto LAB_0078346c;
                    /\* Begin: inline float GetTimeStep\(void\) \*/
          fVar57 = -0\.008726646;
        \}
        \(this->super_CVehicle\)\.m_fSteerAngle = fVar48 \+ fVar57 \* CTimer::ms_fTimeStep;
      \}
LAB_0078346c:
"""

    new_steer = """      if ((((byte)local_a4 >> 1 & 1) == 0) && (((byte)this->m_nBikeFlags & 0x18) == 0)) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar48 = (this->super_CVehicle).m_fSteerAngle;
        {
          bool bikePcSkipSteerDelta = false;
          if (0.0 <= ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                     zx) {
            if (0.43633232 <= fVar48) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = 0.008726646f;
            }
          } else {
            if (fVar48 <= -0.43633232f) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = -0.008726646f;
            }
          }
          if (!bikePcSkipSteerDelta) {
            (this->super_CVehicle).m_fSteerAngle = fVar48 + fVar57 * CTimer::ms_fTimeStep;
          }
        }
      }
"""

    text, n = re.subn(old_steer, new_steer, text, count=1)
    if n != 1:
        raise SystemExit("steer clamp block pattern mismatch — check _bike_pc_raw.c")

    # --- Wheel ratio / suspension line loop ---
    old_wheel = r"""      pfVar7 = pfVar39;
      if \(1\.0 <= fVar48\) goto joined_r0x00783730;
LAB_007836b4:
                    /\* Begin: inline CVector \* GetPosition\(CPlaceable \* this\) \*/
      pCVar34 = \(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\.m_pMat;
                    /\* Begin: inline CVector operator-\(CVector \* v1, CVector \* v2\) \*/
      fVar48 = pRVar42\[-1\];
      fVar57 = \*pRVar42;
      pCVar2 = &\(this->super_CVehicle\)\.super_CPhysical\.super_CEntity\.super_CPlaceable\.m_transform;
      if \(pCVar34 != \(CMatrix \*\)0x0\) \{
        pCVar2 = \(CSimpleTransform \*\)&pCVar34->tx;
      \}
      fVar61 = \(pCVar2->m_translate\)\.super_RwV3d\.y;
      fVar64 = \(pCVar2->m_translate\)\.super_RwV3d\.z;
      pfVar44\[-1\] = \(\(RwV3d \*\)\(pRVar42 \+ -2\)\)->x - \(pCVar2->m_translate\)\.super_RwV3d\.x;
      \*pfVar44 = fVar48 - fVar61;
      pfVar44\[1\] = fVar57 - fVar64;
                    /\* Begin: inline CVector operator-\(CVector \* v1, CVector \* v2\) \*/
      pfVar7 = \(float \*\)\(\(long\)&\(\(\(pCVar46->field_9\)\.m_pLineArray\)->m_vecStart\)\.super_RwV3d\.x \+
                        lVar30\);
      local_118\.z = \*pfVar7 - pfVar7\[-4\];
      local_118\.y = pfVar7\[-1\] - pfVar7\[-5\];
      local_118\.x = pfVar7\[-2\] - pfVar7\[-6\];
      CVar76 = Multiply3x3\(pCVar34,\(CVector \*\)&local_118\);
      \(pCVar37->super_RwV3d\)\.x = CVar76\.super_RwV3d\.x;
      \(pCVar37->super_RwV3d\)\.y = CVar76\.super_RwV3d\.y;
      \(pCVar37->super_RwV3d\)\.z = CVar76\.super_RwV3d\.z;
      CVector::Normalise\(pCVar37\);
      pfVar7 = pfVar39;
joined_r0x00783730:
      if \(lVar30 != 0x78\) goto LAB_00783734;
"""

    new_wheel = """      pfVar7 = pfVar39;
      {
        bool bikePcNeedSuspLine = (fVar48 < 1.0f);
        for (;;) {
          if (bikePcNeedSuspLine) {
            bikePcNeedSuspLine = false;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar48 = pRVar42[-1];
            fVar57 = *pRVar42;
            pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar34 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar34->tx;
            }
            fVar61 = (pCVar2->m_translate).super_RwV3d.y;
            fVar64 = (pCVar2->m_translate).super_RwV3d.z;
            pfVar44[-1] = ((RwV3d *)(pRVar42 + -2))->x - (pCVar2->m_translate).super_RwV3d.x;
            *pfVar44 = fVar48 - fVar61;
            pfVar44[1] = fVar57 - fVar64;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pfVar7 = (float *)((long)&(((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                              lVar30);
            local_118.z = *pfVar7 - pfVar7[-4];
            local_118.y = pfVar7[-1] - pfVar7[-5];
            local_118.x = pfVar7[-2] - pfVar7[-6];
            CVar76 = Multiply3x3(pCVar34,(CVector *)&local_118);
            (pCVar37->super_RwV3d).x = CVar76.super_RwV3d.x;
            (pCVar37->super_RwV3d).y = CVar76.super_RwV3d.y;
            (pCVar37->super_RwV3d).z = CVar76.super_RwV3d.z;
            CVector::Normalise(pCVar37);
            pfVar7 = pfVar39;
          }
          if (lVar30 == 0x78) {
            break;
          }
          pfVar39 = pfVar7 + 1;
          fVar48 = *pfVar7;
          pCVar37 = pCVar37 + 1;
          lVar30 = lVar30 + 0x20;
          pfVar44 = pfVar44 + 3;
          pRVar42 = pRVar42 + 0xb;
          pfVar7 = pfVar39;
          if (fVar48 < 1.0f) {
            bikePcNeedSuspLine = true;
            continue;
          }
        }
      }
"""

    text, n = re.subn(old_wheel, new_wheel, text, count=1)
    if n != 1:
        raise SystemExit("wheel loop pattern mismatch — check _bike_pc_raw.c")

    # Bar steer goto LAB_007840b0
    text = text.replace(
        "LAB_007840b0:\n"
        "        (this->RideAnimData).m_fBarSteerAngle = fVar53;\n"
        "      }\n"
        "      else {\n"
        "        fVar53 = (this->RideAnimData).m_fBarSteerAngle;\n"
        "        if (fVar53 < 0.34906587) {\n"
        "          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;\n"
        "          goto LAB_007840b0;\n"
        "        }\n"
        "      }\n",
        "        while (fVar53 < 0.34906587) {\n"
        "          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;\n"
        "        }\n"
        "        (this->RideAnimData).m_fBarSteerAngle = fVar53;\n"
        "      }\n"
        "      else {\n"
        "        fVar53 = (this->RideAnimData).m_fBarSteerAngle;\n"
        "        if (fVar53 < 0.34906587) {\n"
        "          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;\n"
        "        }\n"
        "        (this->RideAnimData).m_fBarSteerAngle = fVar53;\n"
        "      }\n",
    )
    # Remove orphan LAB_007840b0 label block in if-branch (first branch)
    text = text.replace(
        "        }\n"
        "LAB_007840b0:\n"
        "        (this->RideAnimData).m_fBarSteerAngle = fVar53;\n",
        "        }\n"
        "        (this->RideAnimData).m_fBarSteerAngle = fVar53;\n",
    )

    OUT.write_text(text, encoding="utf-8")
    print("Wrote", OUT, "lines", text.count("\n"))


if __name__ == "__main__":
    main()
