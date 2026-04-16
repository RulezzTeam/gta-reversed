# Function: `LoadTimeCyclesModifier`

> **Qualified Name:** `CFileLoader::LoadTimeCyclesModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657000` |
| **Signature** | `void LoadTimeCyclesModifier(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x657000` .. `0x6570bf` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2530
DWARF DIE: c09481
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x657000
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadTimeCyclesModifier(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: Set @ 0x31f5c0 | CBox
 * CALLEE: AddOne @ 0x3307f0 | CTimeCycle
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int16[2] | Int16[2
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:2530
   DWARF DIE: c09481
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadTimeCyclesModifier(char *pLine)

{
  int iVar1;
  CVector local_78;
  CVector local_68;
  RwReal local_58;
  RwReal RStack_54;
  RwReal local_50;
  RwReal RStack_4c;
  RwReal local_48;
  RwReal RStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  Int32 local_30;
  Int16 aIStack_2c [2];
  CBox CStack_28;
  
                    /* Unresolved local var: float fRange@[???]
                       Unresolved local var: float fDirLightMult@[???]
                       Unresolved local var: float fLODMult@[???]
                       Unresolved local var: float fPercentage@[???]
                       Unresolved local var: Int32 index@[???]
                       Unresolved local var: Int32 farClip@[???]
                       Unresolved local var: float fMaxZ@[???]
                       Unresolved local var: float fMaxY@[???]
                       Unresolved local var: float fMaxX@[???]
                       Unresolved local var: float fMinZ@[???]
                       Unresolved local var: float fMinY@[???]
                       Unresolved local var: float fMinX@[???]
                       Unresolved local var: Int32 NumArgs@[???]
                       Unresolved local var: CBox bBox@[???] */
  local_3c = 1.0;
  local_38 = 100.0;
  local_40 = 1.0;
  iVar1 = sscanf(pLine,"%f %f %f %f %f %f %d %d %f %f %f %f",(double *)&RStack_44,
                 (double *)&local_48,(double *)&RStack_4c,(double *)&local_50,(double *)&RStack_54,
                 (double *)&local_58,(int *)aIStack_2c,&local_30,(double *)&fStack_34,
                 (double *)&local_38,(double *)&local_3c,(double *)&local_40);
  if (iVar1 < 0xc) {
    local_40 = local_3c;
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_68.super_RwV3d.x = RStack_44;
  local_68.super_RwV3d.y = local_48;
  local_68.super_RwV3d.z = RStack_4c;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_78.super_RwV3d.x = local_50;
  local_78.super_RwV3d.y = RStack_54;
  local_78.super_RwV3d.z = local_58;
  CBox::Set(&CStack_28,&local_68,&local_78);
  CTimeCycle::AddOne(&CStack_28,aIStack_2c[0],local_30,fStack_34,local_38,local_40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x657018` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x657018` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 2 | `0x65701c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x657020` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x657024` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x657028` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65702c` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x657030` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x657034` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65703c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x657040` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x657044` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x657048` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65704c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x657050` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x657060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8), (...` | Direct function call |
| 16 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x657060` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x657060` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x857e84, 8)` | Direct copy/assignment of a value |
| 29 | `0x657060` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 30 | `0x657060` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 31 | `0x657060` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 32 | `0x657060` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 33 | `0x657060` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 34 | `0x657060` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 35 | `0x657060` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 36 | `0x657060` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 37 | `0x657060` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 38 | `0x657060` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 39 | `0x657060` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 40 | `0x657068` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 41 | `0x657068` | **CBRANCH** | `` | `(ram, 0x657074, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x657070` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 43 | `0x657074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x657080` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x657084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x657088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65708c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 48 | `0x65708c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 49 | `0x657090` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 50 | `0x657094` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 51 | `0x657094` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 52 | `0x657098` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 53 | `0x65709c` | **CALL** | `` | `(ram, 0x31f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 54 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65709c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6570ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6570b0` | **CALL** | `` | `(ram, 0x3307f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4...` | Direct function call |
| 68 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6570b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6570bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 137 | 396 | 259 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 396 | 397 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 397 | 397 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 413 | 413 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 141 | 413 | 272 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 419 | 419 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 137 | 419 | 282 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 129 | 405 | 276 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 405 | 406 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 406 | 406 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 22 | 435 | 413 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 86 | 436 | 350 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 436 | 437 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 437 | 437 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 24 | 438 | 414 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 438 | 439 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 172 | 440 | 268 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 440 | 440 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 425 | 425 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 131 | 425 | 294 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 27 | 431 | 404 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 431 | 434 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 86 | 434 | 348 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 432 | 434 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 172 | 433 | 261 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 433 | 433 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 79 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 444 | 444 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 444 | 445 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 172 | 445 | 273 |
| aIStack_2c | (stack, 0xffffffffffffffd4, 2) | ? | — | 460 | 460 | 0 |
| aIStack_2c | (stack, 0xffffffffffffffd4, 2) | ? | — | 458 | 460 | 2 |
| aIStack_2c | (stack, 0xffffffffffffffd4, 2) | ? | — | 172 | 458 | 286 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 441 | 441 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 441 | 442 | 1 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 172 | 442 | 270 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 428 | 428 | 0 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 129 | 428 | 299 |
| pLine | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| RStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 422 | 422 | 0 |
| RStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 133 | 422 | 289 |
| RStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 416 | 416 | 0 |
| RStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 139 | 416 | 277 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x657074 | INDIRECT@0x65709c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 74

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x657000 | — |
| block_1 | BlockNode | B1 | 0x65706c | — |
| block_2 | BlockNode | B2 | 0x657074 | — |
| stmt_0 | StmtNode | assignment | 0x657018 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x657018 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x42c80000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65701c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x657020 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x657024 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x657028 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65702c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x657030 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x657034 | 8 |
| expr_17 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65703c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x657040 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x657044 | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x657048 | 12 |
| expr_25 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65704c | 13 |
| expr_27 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x657050 | 14 |
| expr_29 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x657060 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x657060 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x657060 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x657060 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x657060 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x657060 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x657060 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x657060 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x657060 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x657060 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x657060 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x657060 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x657060 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 2) (stack, 0xffffffffffffffd4, 2), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x657060 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f3, 8) (const, 0x857e84, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x657060 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x657060 | 30 |
| expr_61 | ExprNode | (unique, 0x10000183, 8) (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x657060 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4020, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x657060 | 32 |
| expr_65 | ExprNode | (unique, 0x10000193, 8) (register, 0x4028, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x657060 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4030, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x657060 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4038, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x657060 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x657060 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4058, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x657060 | 37 |
| expr_75 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x657060 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x657060 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x657068 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x657068 | 41 |
| expr_83 | ExprNode | None (ram, 0x657074, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x657070 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x657074 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x657080 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x657084 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x657088 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65708c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65708c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x657090 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x657094 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x657094 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x657098 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_106 | StmtNode | call | 0x65709c | 53 |
| expr_107 | ExprNode | None (ram, 0x31f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_108 | StmtNode | assignment | 0x65709c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65709c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65709c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65709c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65709c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65709c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65709c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65709c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65709c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65709c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65709c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65709c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd4, 2) (stack, 0xffffffffffffffd4, 2), (const, 0x8f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6570ac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6570b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x3307f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4, 2... | — | — |
| stmt_136 | StmtNode | assignment | 0x6570b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6570b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6570b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xac, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6570b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6570b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6570b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6570b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xac, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6570b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6570b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | return | 0x6570bc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x657018 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x657018 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x42c80000, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x42c80000, 4) | inferred |
| 2 | 0x65701c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x657020 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x657024 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 5 | 0x657028 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 6 | 0x65702c | (register, 0x4058, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4058, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 7 | 0x657030 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x657034 | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 9 | 0x65703c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 10 | 0x657040 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 11 | 0x657044 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 12 | 0x657048 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 13 | 0x65704c | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 14 | 0x657050 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 15 | 0x657060 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000f3, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8), (unique, 0x1000018b, 8), (unique, 0x10000193, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8), (unique, 0x100001ab, 8), (register, 0x4060, 8), (unique, 0x100001b3, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8),... | inferred |
| 16 | 0x657060 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | inferred |
| 17 | 0x657060 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | inferred |
| 18 | 0x657060 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | inferred |
| 19 | 0x657060 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x42, 4) | inferred |
| 20 | 0x657060 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | inferred |
| 21 | 0x657060 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | inferred |
| 22 | 0x657060 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | inferred |
| 23 | 0x657060 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | inferred |
| 24 | 0x657060 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | inferred |
| 25 | 0x657060 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | inferred |
| 26 | 0x657060 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x42, 4) | inferred |
| 27 | 0x657060 | (stack, 0xffffffffffffffd4, 2) = indirect((stack, 0xffffffffffffffd4, 2), (const, 0x42, 4)) | (stack, 0xffffffffffffffd4, 2) | (stack, 0xffffffffffffffd4, 2), (const, 0x42, 4) | inferred |
| 28 | 0x657060 | (unique, 0x100000f3, 8) = copy((const, 0x857e84, 8)) | (unique, 0x100000f3, 8) | (const, 0x857e84, 8) | inferred |
| 29 | 0x657060 | (unique, 0x1000017b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000017b, 8) | (register, 0x4010, 8) | inferred |
| 30 | 0x657060 | (unique, 0x10000183, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000183, 8) | (register, 0x4018, 8) | inferred |
| 31 | 0x657060 | (unique, 0x1000018b, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000018b, 8) | (register, 0x4020, 8) | inferred |
| 32 | 0x657060 | (unique, 0x10000193, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000193, 8) | (register, 0x4028, 8) | inferred |
| 33 | 0x657060 | (unique, 0x1000019b, 8) = cast((register, 0x4030, 8)) | (unique, 0x1000019b, 8) | (register, 0x4030, 8) | inferred |
| 34 | 0x657060 | (unique, 0x100001a3, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001a3, 8) | (register, 0x4038, 8) | inferred |
| 35 | 0x657060 | (unique, 0x100001ab, 8) = cast((register, 0x4068, 8)) | (unique, 0x100001ab, 8) | (register, 0x4068, 8) | inferred |
| 36 | 0x657060 | (unique, 0x100001b3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100001b3, 8) | (register, 0x4058, 8) | inferred |
| 37 | 0x657060 | (unique, 0x100001bb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001bb, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x657060 | (unique, 0x100001c3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001c3, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x657060 | (unique, 0x100001cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x657068 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0xc, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 41 | 0x657068 | if ((unique, 0x2800, 1)) goto (ram, 0x657074, 1) |  | (ram, 0x657074, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x657070 | (stack, 0xffffffffffffffc0, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 43 | 0x657074 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 44 | 0x657080 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 45 | 0x657084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 46 | 0x657088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 47 | 0x65708c | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 48 | 0x65708c | (stack, 0xffffffffffffff9c, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 49 | 0x657090 | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 50 | 0x657094 | (stack, 0xffffffffffffff88, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 51 | 0x657094 | (stack, 0xffffffffffffff8c, 4) = copy((stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 52 | 0x657098 | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 53 | 0x65709c | (ram, 0x31f5c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 54 | 0x65709c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | inferred |
| 55 | 0x65709c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | inferred |
| 56 | 0x65709c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | inferred |
| 57 | 0x65709c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 58 | 0x65709c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4) | inferred |
| 59 | 0x65709c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | inferred |
| 60 | 0x65709c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4) | inferred |
| 61 | 0x65709c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | inferred |
| 62 | 0x65709c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | inferred |
| 63 | 0x65709c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | inferred |
| 64 | 0x65709c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8f, 4) | inferred |
| 65 | 0x65709c | (stack, 0xffffffffffffffd4, 2) = indirect((stack, 0xffffffffffffffd4, 2), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd4, 2) | (stack, 0xffffffffffffffd4, 2), (const, 0x8f, 4) | inferred |
| 66 | 0x6570ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 67 | 0x6570b0 | (ram, 0x3307f0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc0, 4)) |  | (ram, 0x3307f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 68 | 0x6570b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xac, 4) | inferred |
| 69 | 0x6570b0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xac, 4) | inferred |
| 70 | 0x6570b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xac, 4) | inferred |
| 71 | 0x6570b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | inferred |
| 72 | 0x6570b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xac, 4) | inferred |
| 73 | 0x6570b0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xac, 4) | inferred |
| 74 | 0x6570b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xac, 4) | inferred |
| 75 | 0x6570b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xac, 4) | inferred |
| 76 | 0x6570b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xac, 4) | inferred |
| 77 | 0x6570bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x657000\n0x657068"]
    BB1["Block 1\n0x65706c\n0x657070"]
    BB2["Block 2\n0x657074\n0x6570bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657000 | 0x657068 | 0 | 2 |
| 1 | 0x65706c | 0x657070 | 1 | 1 |
| 2 | 0x657074 | 0x6570bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x657000\n0x65705f"]
    BB1["Block 1\n0x657060\n0x65706b"]
    BB2["Block 2\n0x65706c\n0x657073"]
    BB3["Block 3\n0x657074\n0x6570bf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x657000 | 0x65705f | 24 |
| 1 | 0x657060 | 0x65706b | 3 |
| 2 | 0x65706c | 0x657073 | 2 |
| 3 | 0x657074 | 0x6570bf | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x3307f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTimeCyclesModifier["LoadTimeCyclesModifier"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadTimeCyclesModifier
    sscanf_callee["sscanf"]
    LoadTimeCyclesModifier -->|"call"| sscanf_callee
    Set_callee["Set"]
    LoadTimeCyclesModifier -->|"call"| Set_callee
    AddOne_callee["AddOne"]
    LoadTimeCyclesModifier -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x657060` | No | Yes | sscanf |
| `Set` | `CBox` | `0x31f5c0` | `0x65709c` | No | Yes | Set |
| `AddOne` | `CTimeCycle` | `0x3307f0` | `0x6570b0` | No | Yes | AddOne |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4d8` | — | — | INDIRECTION | No | Yes |
| `0x8dc170` | — | — | DATA | No | Yes |
| `0x6542f0` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

