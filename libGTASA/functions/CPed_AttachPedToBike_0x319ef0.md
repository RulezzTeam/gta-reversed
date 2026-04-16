# Function: `AttachPedToBike`

> **Qualified Name:** `CPed::AttachPedToBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ef0` |
| **Signature** | `CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ef0` .. `0x319eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ef0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * AttachPedToBike(CPed * this, CEntity * pEnt, CVector vecPos, uint16 nHeading, float fHeadingLimit, float fVerticalLimit, eWeaponType nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachPedToBike @ 0x69eaec | CPed
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall
CPed::AttachPedToBike
          (CPed *this,CEntity *pEnt,CVector vecPos,uint16 nHeading,float fHeadingLimit,
          float fVerticalLimit,eWeaponType nWeaponType)

{
  CEntity *pCVar1;
  
  pCVar1 = AttachPedToBike(this,pEnt,vecPos,nHeading,fHeadingLimit,fVerticalLimit,nWeaponType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x69eaec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x319efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVerticalLimit | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| fHeadingLimit | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nWeaponType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nHeading | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVerticalLimit | float | 1 |
| fHeadingLimit | float | 1 |
| this | CPed * | 1 |
| nWeaponType | eWeaponType | 1 |
| pEnt | CEntity * | 1 |
| nHeading | typedef uint16 word | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ef0 | — |
| stmt_0 | StmtNode | call | 0x319efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x69eaec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319efc | (register, 0x4000, 8) = (ram, 0x69eaec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (register, 0x4010, 2), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x69eaec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ef0\n0x319efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ef0 | 0x319efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ef0\n0x319eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ef0 | 0x319eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVerticalLimit | float |
| parameter | fHeadingLimit | float |
| parameter | this | CPed * |
| parameter | nWeaponType | eWeaponType |
| parameter | pEnt | CEntity * |
| parameter | nHeading | typedef uint16 word |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69eaec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachPedToBike["AttachPedToBike"]
    FUN_0052a338_caller["FUN_0052a338"]
    FUN_0052a338_caller --> AttachPedToBike
    AttachPedToBike_callee["AttachPedToBike"]
    AttachPedToBike -->|"call"| AttachPedToBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a338` | `—` | `0x52a338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachPedToBike` | `CPed` | `0x69eaec` | `0x319efc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a370` | FUN_0052a338 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPed::AttachPedToBike | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
