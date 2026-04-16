# Function: `LoadPathSplines`

> **Qualified Name:** `CCamera::LoadPathSplines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64dc14` |
| **Signature** | `void LoadPathSplines(CCamera * this, u_native fid)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x64dc14` .. `0x64dd9f` |

## Function Metadata

**Comment:**

cutscenecamera.cpp:29
DWARF DIE: bdd125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadPathSplines(CCamera * this, u_native fid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64dc14
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void LoadPathSplines(CCamera * this, u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: CCamera * | CCamera
 * TYPE: double | double
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cutscenecamera.cpp:29
   DWARF DIE: bdd125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadPathSplines(CCamera * this, u_native fid) */

void __thiscall CCamera::LoadPathSplines(CCamera *this,u_native fid)

{
  uint uVar1;
  char cVar2;
  undefined1[16] auVar3 [16];
  int iVar4;
  bool bVar5;
  float *pfVar6;
  char *pcVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  int local_54;
  
                    /* Unresolved local var: int SplineType@[???]
                       Unresolved local var: int FloatPosition@[???]
                       Unresolved local var: int ExponentialPosition@[???]
                       Unresolved local var: float ExponentialAsFloat@[???]
                       Unresolved local var: int32 PathPosn@[???]
                       Unresolved local var: int32 fileSize@[???]
                       Unresolved local var: int32 filePosn@[???]
                       Unresolved local var: bool isLoading@[???]
                       Unresolved local var: int32 loading@[???]
                       Unresolved local var: bool finished@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: float * pData@[???]
                       Unresolved local var: char * pToken@[???]
                       Unresolved local var: char[15] FloatHolder@[???]
                       Unresolved local var: char[15] ExponentialHolder@[???]
                       Unresolved local var: int32 numTokens@[???] */
                    /* Begin: inline void DeleteCutSceneCamDataMemory(CCamera * this) */
  pfVar6 = this->m_arrPathArray[0].m_arr_PathData;
  if (pfVar6 != (float *)0x0) {
    operator_delete__(pfVar6);
    this->m_arrPathArray[0].m_arr_PathData = (float *)0x0;
  }
  pfVar6 = this->m_arrPathArray[1].m_arr_PathData;
  if (pfVar6 != (float *)0x0) {
    operator_delete__(pfVar6);
    this->m_arrPathArray[1].m_arr_PathData = (float *)0x0;
  }
  pfVar6 = this->m_arrPathArray[2].m_arr_PathData;
  if (pfVar6 != (float *)0x0) {
    operator_delete__(pfVar6);
    this->m_arrPathArray[2].m_arr_PathData = (float *)0x0;
  }
  pfVar6 = this->m_arrPathArray[3].m_arr_PathData;
  if (pfVar6 != (float *)0x0) {
    operator_delete__(pfVar6);
    this->m_arrPathArray[3].m_arr_PathData = (float *)0x0;
  }
  local_54 = 0;
  pcVar7 = CFileLoader::LoadLine(fid);
  if (pcVar7 != (char *)0x0) {
    pfVar6 = (float *)0x0;
    bVar5 = true;
    lVar10 = -1;
    do {
      while ((cVar2 = *pcVar7, cVar2 != '#' && (cVar2 != '\0'))) {
        if (local_54 != 0) {
          local_54 = local_54 + -1;
          while (pcVar7 = strtok(pcVar7,", \t"), pcVar7 != (char *)0x0) {
            dVar11 = atof(pcVar7);
            *pfVar6 = (float)dVar11;
            pcVar7 = (char *)0x0;
            pfVar6 = pfVar6 + 1;
          }
          break;
        }
        if (!bVar5) {
          bVar5 = cVar2 == ';';
          break;
        }
        if (2 < lVar10) {
          return;
        }
        sscanf(pcVar7,"%d",&local_54);
        iVar4 = local_54;
        uVar1 = local_54 * 4;
        if ((int)(lVar10 + 1) != 0 && (int)lVar10 != 0) {
          uVar1 = local_54 * 10;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (long)(int)(uVar1 | 1);
        uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar1 | 1) << 2;
        if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        pfVar8 = operator_new__(uVar9);
        this->m_arrPathArray[lVar10 + 1].m_arr_PathData = pfVar8;
        pfVar6 = pfVar8 + 1;
        *pfVar8 = (float)iVar4;
        pcVar7 = CFileLoader::LoadLine(fid);
        bVar5 = false;
        lVar10 = lVar10 + 1;
        if (pcVar7 == (char *)0x0) {
          return;
        }
      }
      pcVar7 = CFileLoader::LoadLine(fid);
    } while (pcVar7 != (char *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64dc34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 1 | `0x64dc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64dc34` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64dc3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x64dc3c` | **CBRANCH** | `` | `(ram, 0x64dc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x64dc40` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x64dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x64dc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x64dc44` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x64dc48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 10 | `0x64dc48` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64dc48` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x64dc48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x64dc4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x64dc4c` | **CBRANCH** | `` | `(ram, 0x64dc58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x64dc50` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x64dc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x64dc54` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x64dc54` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x64dc54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x64dc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 21 | `0x64dc58` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x64dc58` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x64dc58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x64dc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x64dc5c` | **CBRANCH** | `` | `(ram, 0x64dc68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x64dc60` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x64dc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x64dc64` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x64dc64` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x64dc64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x64dc68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 32 | `0x64dc68` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x64dc68` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x64dc68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x64dc6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x64dc6c` | **CBRANCH** | `` | `(ram, 0x64dc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x64dc70` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x64dc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x64dc74` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x64dc74` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x64dc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x64dc7c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x64dc80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x64dc80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64dc84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x64dc84` | **CBRANCH** | `` | `(ram, 0x64dd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x64dc90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x64dc94` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x64dc98` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 50 | `0x64dca4` | **COPY** | `(unique, 0x1000022f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 51 | `0x64dca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 52 | `0x64dca8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x64dca8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x64dca8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000022f, 8), (unique, 0x10000237, 8), (unique, 0x1000023f...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x64dca8` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x64dca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x64dcac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 58 | `0x64dcb0` | **CBRANCH** | `` | `(ram, 0x64dcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x64dcb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x64dcb4` | **CBRANCH** | `` | `(ram, 0x64dcc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x64dcb8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x64dcb8` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x108, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x64dcb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x64dcbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4008, 8)` | Direct function call |
| 65 | `0x64dcbc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x64dcc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x64dcc0` | **CBRANCH** | `` | `(ram, 0x64dca8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x64dcc0` | **COPY** | `(unique, 0x10000237, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 69 | `0x64dccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x64dccc` | **CBRANCH** | `` | `(ram, 0x64dcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x64dcd0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x64dcd8` | **BRANCH** | `` | `(ram, 0x64dcec, 1)` | Unconditional jump to target address |
| 73 | `0x64dcd8` | **COPY** | `(unique, 0x1000021f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 74 | `0x64dcdc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x64dcdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64dce0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 77 | `0x64dce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x64dce4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x64dce8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x64dce8` | **COPY** | `(unique, 0x10000227, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 81 | `0x64dcec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x64dcec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000227, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x64dcec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x78c00, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x64dcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 85 | `0x64dcf0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x64dcf0` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x856ffa, 8)` | Direct copy/assignment of a value |
| 87 | `0x64dcf4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x64dcf4` | **CBRANCH** | `` | `(ram, 0x64dcdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x64dcfc` | **CBRANCH** | `` | `(ram, 0x64dd0c, 1), (unique, 0x10000212, 1)` | Conditional branch based on boolean condition |
| 90 | `0x64dcfc` | **BOOL_NEGATE** | `(unique, 0x10000212, 1)` | `(register, 0x40d0, 1)` | Boolean NOT (logical negation) |
| 91 | `0x64dd00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| 92 | `0x64dd08` | **BRANCH** | `` | `(ram, 0x64dcb8, 1)` | Unconditional jump to target address |
| 93 | `0x64dd10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 94 | `0x64dd10` | **CBRANCH** | `` | `(ram, 0x64dd84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x64dd14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x64dd1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x64dd20` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (...` | Direct function call |
| 98 | `0x64dd20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x64dd20` | **COPY** | `(unique, 0x100000cb, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 100 | `0x64dd20` | **COPY** | `(unique, 0x10000213, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 101 | `0x64dd28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x64dd28` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x64dd2c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x64dd2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x64dd30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x64dd38` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa, 4)` | Integer multiplication |
| 107 | `0x64dd3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 108 | `0x64dd3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x64dd3c` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 110 | `0x64dd3c` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 111 | `0x64dd3c` | **COPY** | `(unique, 0x1000021b, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 112 | `0x64dd40` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise OR |
| 113 | `0x64dd40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x64dd44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000247, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x64dd44` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 116 | `0x64dd48` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 117 | `0x64dd48` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x4, 8)` | Zero-extend integer to a larger bit-width |
| 118 | `0x64dd48` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 119 | `0x64dd48` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x64dd48` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x64dd48` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 122 | `0x64dd4c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 123 | `0x64dd4c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000008d, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x64dd4c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 125 | `0x64dd4c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 126 | `0x64dd4c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 127 | `0x64dd4c` | **INT_RIGHT** | `(unique, 0x1000008d, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 128 | `0x64dd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x64dd54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x64dd54` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 131 | `0x64dd54` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x64dd58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 133 | `0x64dd58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x64dd64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000213, 4)` | P-code operation |
| 135 | `0x64dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 136 | `0x64dd6c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x64dd6c` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 138 | `0x64dd6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x64dd6c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x64dd70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x64dd70` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x64dd74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x64dd74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64dd78` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x64dd80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x64dd80` | **CBRANCH** | `` | `(ram, 0x64dca8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x64dd80` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x64dd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x64dd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x64dd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 288 | 966 | 678 |
| uVar1 | (unique, 0x10000217, 4) | ? | — | 467 | 1273 | 806 |
| uVar1 | (unique, 0x1000021b, 4) | ? | — | 467 | 1274 | 807 |
| pfVar8 | (register, 0x4000, 8) | ? | — | 327 | 1250 | 923 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 327 | 470 | 143 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 324 | 470 | 146 |
| uVar9 | (register, 0x4040, 8) | ? | — | 309 | 470 | 161 |
| pfVar6 | (unique, 0x1000021f, 8) | ? | — | 820 | 1275 | 455 |
| pfVar6 | (unique, 0x10000227, 8) | ? | — | 820 | 1276 | 456 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 42 | 47 | 5 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 52 | 56 | 4 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 61 | 65 | 4 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 70 | 74 | 4 |
| pfVar6 | (register, 0x40b8, 8) | ? | — | 819 | 1275 | 456 |
| pfVar6 | (register, 0x40b8, 8) | ? | — | 88 | 819 | 731 |
| pfVar6 | (register, 0x40b8, 8) | ? | — | 819 | 821 | 2 |
| pfVar6 | (register, 0x40b8, 8) | ? | — | 819 | 1250 | 431 |
| pfVar6 | (register, 0x40b8, 8) | ? | — | 188 | 1243 | 1055 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 175 | 716 | 541 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 107 | 716 | 609 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 83 | 715 | 632 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 124 | 715 | 591 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 349 | 715 | 366 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 189 | 716 | 527 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 175 | 180 | 5 |
| iVar4 | (unique, 0x10000213, 4) | ? | — | 337 | 1272 | 935 |
| bVar5 | (register, 0x108, 1) | ? | — | 200 | 946 | 746 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 943 | 1269 | 326 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 943 | 949 | 6 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 943 | 946 | 3 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 943 | 944 | 1 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 107 | 200 | 93 |
| auVar3 | (unique, 0x84a00, 16) | ? | — | 291 | 293 | 2 |
| lVar10 | (unique, 0x1000022f, 8) | ? | — | 827 | 1277 | 450 |
| lVar10 | (unique, 0x10000237, 8) | ? | — | 827 | 1278 | 451 |
| lVar10 | (unique, 0x1000023f, 8) | ? | — | 827 | 1279 | 452 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 219 | 1278 | 1059 |
| this | (register, 0x4000, 8) | ? | — | 1221 | 1248 | 27 |
| dVar11 | (register, 0x5000, 8) | ? | — | 180 | 181 | 1 |
| fid | (register, 0x4008, 8) | ? | — | 83 | 349 | 266 |
| local_54 | (unique, 0x78c00, 4) | ? | — | 168 | 1007 | 839 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 81 | 998 | 917 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 998 | 1006 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 166 | 1008 | 842 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1004 | 1008 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1004 | 1006 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1003 | 1007 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1002 | 1007 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1002 | 1008 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 273 | 1272 | 999 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1000 | 1001 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1001 | 1006 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| fid | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x64dd3c | INT_OR@0x64dd40, INT_RIGHT@0x64dd4c |
| uVar9 | (unique, 0x3d000, 8) | 0x64dd54 | CALL@0x64dd58 |
| pfVar6 | (register, 0x40b8, 8) | 0x64dca8 | COPY@0x64dcd8, MULTIEQUAL@0x64dcb8, MULTIEQUAL@0x64dcb8, MULTIEQUAL@0x64dcb8 |
| pfVar6 | (register, 0x40b8, 8) | 0x64dcb8 | MULTIEQUAL@0x64dca8 |
| pfVar6 | (register, 0x40b8, 8) | 0x64dcec | PTRADD@0x64dce4, STORE@0x64dce4, MULTIEQUAL@0x64dcb8 |
| pcVar7 | (register, 0x4000, 8) | 0x64dcec | CALL@0x64dcf0 |
| pcVar7 | (register, 0x4000, 8) | 0x64dca8 | LOAD@0x64dca8, MULTIEQUAL@0x64dcec, CALL@0x64dd20 |
| bVar5 | (register, 0x40d0, 1) | 0x64dca8 | BOOL_NEGATE@0x64dcfc, MULTIEQUAL@0x64dcb8, MULTIEQUAL@0x64dcb8, MULTIEQUAL@0x64dcb8 |
| bVar5 | (register, 0x40d0, 1) | 0x64dcb8 | MULTIEQUAL@0x64dca8 |
| lVar10 | (register, 0x40c8, 8) | 0x64dca8 | INT_SLESS@0x64dd10, INT_ADD@0x64dd1c, SUBPIECE@0x64dd2c, INT_ADD@0x64dd6c, COPY@0x64dcc0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x64dca8 | INT_NOTEQUAL@0x64dccc, INT_ADD@0x64dcd0, INDIRECT@0x64dd20, MULTIEQUAL@0x64dcb8, MULTIE... |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x64dcb8 | INDIRECT@0x64dcbc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x64dcec | INDIRECT@0x64dcf0 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 148

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64dc14 | — |
| block_1 | BlockNode | B1 | 0x64dc40 | — |
| block_2 | BlockNode | B2 | 0x64dc48 | — |
| block_3 | BlockNode | B3 | 0x64dc50 | — |
| block_4 | BlockNode | B4 | 0x64dc58 | — |
| block_5 | BlockNode | B5 | 0x64dc60 | — |
| block_6 | BlockNode | B6 | 0x64dc68 | — |
| block_7 | BlockNode | B7 | 0x64dc70 | — |
| block_8 | BlockNode | B8 | 0x64dc78 | — |
| block_9 | BlockNode | B9 | 0x64dc88 | — |
| block_10 | BlockNode | B10 | 0x64dca8 | — |
| block_11 | BlockNode | B11 | 0x64dcb4 | — |
| block_12 | BlockNode | B12 | 0x64dcc8 | — |
| block_13 | BlockNode | B13 | 0x64dcd0 | — |
| block_14 | BlockNode | B14 | 0x64dcec | — |
| block_15 | BlockNode | B15 | 0x64dcdc | — |
| block_16 | BlockNode | B16 | 0x64dcfc | — |
| block_17 | BlockNode | B17 | 0x64dd0c | — |
| block_18 | BlockNode | B18 | 0x64dd84 | — |
| block_19 | BlockNode | B19 | 0x64dd14 | — |
| block_20 | BlockNode | B20 | 0x64dd3c | — |
| block_21 | BlockNode | B21 | 0x64dd3c | — |
| block_22 | BlockNode | B22 | 0x64dd54 | — |
| block_23 | BlockNode | B23 | 0x64dd54 | — |
| block_24 | BlockNode | B24 | 0x64dd84 | — |
| block_25 | BlockNode | B25 | 0x64dd00 | — |
| block_26 | BlockNode | B26 | 0x64dcb8 | — |
| block_27 | BlockNode | B27 | 0x64dd84 | — |
| stmt_0 | StmtNode | load | 0x64dc34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64dc34 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64dc34 | 2 |
| expr_5 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64dc3c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x64dc3c | 4 |
| expr_9 | ExprNode | None (ram, 0x64dc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x64dc40 | 5 |
| expr_11 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x64dc44 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64dc44 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64dc44 | 8 |
| expr_17 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x64dc48 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64dc48 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64dc48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64dc48 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64dc4c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x64dc4c | 14 |
| expr_29 | ExprNode | None (ram, 0x64dc58, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x64dc50 | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x64dc54 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64dc54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64dc54 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64dc54 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x64dc58 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64dc58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64dc58 | 22 |
| expr_45 | ExprNode | (unique, 0x10000133, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64dc58 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x64dc5c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x64dc5c | 25 |
| expr_51 | ExprNode | None (ram, 0x64dc68, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x64dc60 | 26 |
| expr_53 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x64dc64 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64dc64 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64dc64 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64dc64 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x64dc68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x64dc68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64dc68 | 33 |
| expr_67 | ExprNode | (unique, 0x10000163, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64dc68 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64dc6c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x64dc6c | 36 |
| expr_73 | ExprNode | None (ram, 0x64dc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x64dc70 | 37 |
| expr_75 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x64dc74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64dc74 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x64dc74 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x64dc74 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x64dc7c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x64dc80 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x64dc80 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64dc84 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x64dc84 | 46 |
| expr_93 | ExprNode | None (ram, 0x64dd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x64dc90 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64dc94 | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x64dc98 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x64dca4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40c8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x64dca8 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x64dca8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x64dca8 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x64dca8 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000022f, 8), (unique, 0x10000237, 8), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x64dca8 | 55 |
| expr_111 | ExprNode | (register, 0x40d0, 1) (register, 0x40d0, 1), (register, 0x40d0, 1), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x64dca8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x64dcac | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x64dcb0 | 58 |
| expr_117 | ExprNode | None (ram, 0x64dcb8, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x64dcb4 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x64dcb4 | 60 |
| expr_121 | ExprNode | None (ram, 0x64dcc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x64dcb8 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x64dcb8 | 62 |
| expr_125 | ExprNode | (register, 0x40d0, 1) (register, 0x40d0, 1), (register, 0x40d0, 1), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x64dcb8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | call | 0x64dcbc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x64dcbc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64dcc0 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x64dcc0 | 67 |
| expr_135 | ExprNode | None (ram, 0x64dca8, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x64dcc0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000237, 8) (register, 0x40c8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x64dccc | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x64dccc | 70 |
| expr_141 | ExprNode | None (ram, 0x64dcfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x64dcd0 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x64dcd8 | 72 |
| expr_145 | ExprNode | None (ram, 0x64dcec, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x64dcd8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021f, 8) (register, 0x40b8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x64dcdc | 74 |
| expr_149 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x64dcdc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64dce0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | store | 0x64dce4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64dce4 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x64dce8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64dce8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000227, 8) (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64dcec | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x64dcec | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x64dcec | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x78c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_168 | StmtNode | call | 0x64dcf0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x64dcf0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64dcf0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bb, 8) (const, 0x856ffa, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x64dcf4 | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x64dcf4 | 88 |
| expr_177 | ExprNode | None (ram, 0x64dcdc, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x64dcfc | 89 |
| expr_179 | ExprNode | None (ram, 0x64dd0c, 1), (unique, 0x10000212, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x64dcfc | 90 |
| expr_181 | ExprNode | (unique, 0x10000212, 1) (register, 0x40d0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x64dd00 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3b, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x64dd08 | 92 |
| expr_185 | ExprNode | None (ram, 0x64dcb8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x64dd10 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 8), (register, 0x40c8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x64dd10 | 94 |
| expr_189 | ExprNode | None (ram, 0x64dd84, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x64dd14 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x64dd1c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | call | 0x64dd20 | 97 |
| expr_195 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (uni... | — | — |
| stmt_196 | StmtNode | assignment | 0x64dd20 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xed, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64dd20 | 99 |
| expr_199 | ExprNode | (unique, 0x100000cb, 8) (const, 0x8646a4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x64dd20 | 100 |
| expr_201 | ExprNode | (unique, 0x10000213, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x64dd28 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64dd28 | 102 |
| expr_205 | ExprNode | (register, 0x40d8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x64dd2c | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x64dd2c | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x64dd30 | 105 |
| expr_211 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64dd38 | 106 |
| expr_213 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x64dd3c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x64dd3c | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000217, 4), (unique, 0x1000021b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64dd3c | 109 |
| expr_219 | ExprNode | (unique, 0x100000b7, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x64dd3c | 110 |
| expr_221 | ExprNode | (unique, 0x10000217, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x64dd3c | 111 |
| expr_223 | ExprNode | (unique, 0x1000021b, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x64dd40 | 112 |
| expr_225 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x64dd40 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x59b00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x64dd44 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (unique, 0x10000247, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x64dd44 | 115 |
| expr_231 | ExprNode | (unique, 0x10000247, 4) (unique, 0x59b00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x64dd48 | 116 |
| expr_233 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x64dd48 | 117 |
| expr_235 | ExprNode | (unique, 0x84b00, 16) (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x64dd48 | 118 |
| expr_237 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_238 | StmtNode | assignment | 0x64dd48 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x64dd48 | 120 |
| expr_241 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x64dd48 | 121 |
| expr_243 | ExprNode | (unique, 0x84a00, 8) (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x64dd4c | 122 |
| expr_245 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x64dd4c | 123 |
| expr_247 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000008d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x64dd4c | 124 |
| expr_249 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x64dd4c | 125 |
| expr_251 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x64dd4c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x64dd4c | 127 |
| expr_255 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x3b200, 4), (const, 0x1f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x64dd50 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x64dd54 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x64dd54 | 130 |
| expr_261 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64dd54 | 131 |
| expr_263 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_264 | StmtNode | call | 0x64dd58 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x64dd58 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x147, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x64dd64 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x10000213, 4) | — | — |
| stmt_270 | StmtNode | store | 0x64dd6c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x64dd6c | 136 |
| expr_273 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x64dd6c | 137 |
| expr_275 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x64dd6c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (unique, 0x100001f5, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x64dd6c | 139 |
| expr_279 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x64dd70 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x64dd70 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | call | 0x64dd74 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x64dd74 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x15d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64dd78 | 144 |
| expr_289 | ExprNode | (register, 0x40d0, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x64dd80 | 145 |
| expr_291 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x64dd80 | 146 |
| expr_293 | ExprNode | None (ram, 0x64dca8, 1), (unique, 0x31400, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x64dd80 | 147 |
| expr_295 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | return | 0x64dd9c | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x64dd9c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | return | 0x64dd9c | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64dc34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 1 | 0x64dc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 2 | 0x64dc34 | (unique, 0x100000db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64dc3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x64dc3c | if ((unique, 0x31600, 1)) goto (ram, 0x64dc48, 1) |  | (ram, 0x64dc48, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x64dc40 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x64dc44 | *((unique, 0x100000eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | exact |
| 7 | 0x64dc44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 8 | 0x64dc44 | (unique, 0x100000eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x64dc48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 10 | 0x64dc48 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 11 | 0x64dc48 | (unique, 0x10000103, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x64dc48 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x64dc4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x64dc4c | if ((unique, 0x31600, 1)) goto (ram, 0x64dc58, 1) |  | (ram, 0x64dc58, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x64dc50 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x64dc54 | *((unique, 0x1000011b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8) | exact |
| 17 | 0x64dc54 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 18 | 0x64dc54 | (unique, 0x1000011b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x64dc54 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x64dc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 21 | 0x64dc58 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 22 | 0x64dc58 | (unique, 0x10000133, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x64dc58 | (unique, 0xc200, 8) = ptradd((unique, 0x10000123, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x64dc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x64dc5c | if ((unique, 0x31600, 1)) goto (ram, 0x64dc68, 1) |  | (ram, 0x64dc68, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x64dc60 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x64dc64 | *((unique, 0x1000014b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 8) | exact |
| 28 | 0x64dc64 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 29 | 0x64dc64 | (unique, 0x1000014b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x64dc64 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x64dc68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 32 | 0x64dc68 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 33 | 0x64dc68 | (unique, 0x10000163, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x64dc68 | (unique, 0xc200, 8) = ptradd((unique, 0x10000153, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x64dc6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x64dc6c | if ((unique, 0x31600, 1)) goto (ram, 0x64dc78, 1) |  | (ram, 0x64dc78, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x64dc70 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x64dc74 | *((unique, 0x1000017b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 8) | exact |
| 39 | 0x64dc74 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 40 | 0x64dc74 | (unique, 0x1000017b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x64dc74 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x64dc7c | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x64dc80 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x64dc80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x53, 4) | inferred |
| 45 | 0x64dc84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x64dc84 | if ((unique, 0x31600, 1)) goto (ram, 0x64dd84, 1) |  | (ram, 0x64dd84, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x64dc90 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x64dc94 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x64dc98 | (register, 0x40c8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 50 | 0x64dca4 | (unique, 0x1000022f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000022f, 8) | (register, 0x40c8, 8) | inferred |
| 51 | 0x64dca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 52 | 0x64dca8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x64dca8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 54 | 0x64dca8 | (register, 0x40c8, 8) = phi((unique, 0x1000022f, 8), (unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (register, 0x40c8, 8) | (unique, 0x1000022f, 8), (unique, 0x10000237, 8), (unique, 0x100002... | inferred |
| 55 | 0x64dca8 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 56 | 0x64dca8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 57 | 0x64dcac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 58 | 0x64dcb0 | if ((register, 0x108, 1)) goto (ram, 0x64dcb8, 1) |  | (ram, 0x64dcb8, 1), (register, 0x108, 1) | inferred |
| 59 | 0x64dcb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x64dcb4 | if ((unique, 0x31300, 1)) goto (ram, 0x64dcc8, 1) |  | (ram, 0x64dcc8, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x64dcb8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)... | inferred |
| 62 | 0x64dcb8 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x108, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x108, 1),... | inferred |
| 63 | 0x64dcb8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 64 | 0x64dcbc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x64dcbc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7c, 4) | inferred |
| 66 | 0x64dcc0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x64dcc0 | if ((unique, 0x31400, 1)) goto (ram, 0x64dca8, 1) |  | (ram, 0x64dca8, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x64dcc0 | (unique, 0x10000237, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000237, 8) | (register, 0x40c8, 8) | inferred |
| 69 | 0x64dccc | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | inferred |
| 70 | 0x64dccc | if ((unique, 0x31500, 1)) goto (ram, 0x64dcfc, 1) |  | (ram, 0x64dcfc, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x64dcd0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffac, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4) | exact |
| 72 | 0x64dcd8 | branch((ram, 0x64dcec, 1)) |  | (ram, 0x64dcec, 1) | inferred |
| 73 | 0x64dcd8 | (unique, 0x1000021f, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000021f, 8) | (register, 0x40b8, 8) | inferred |
| 74 | 0x64dcdc | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x64dcdc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb4, 4) | inferred |
| 76 | 0x64dce0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 77 | 0x64dce4 | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 78 | 0x64dce4 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x64dce8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x64dce8 | (unique, 0x10000227, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000227, 8) | (register, 0x40b8, 8) | inferred |
| 81 | 0x64dcec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x64dcec | (register, 0x40b8, 8) = phi((unique, 0x1000021f, 8), (unique, 0x10000227, 8)) | (register, 0x40b8, 8) | (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | inferred |
| 83 | 0x64dcec | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x78c00, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x78c00, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 84 | 0x64dcf0 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x4000, 8), (unique, 0x100000bb, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x100000bb, 8) | inferred |
| 85 | 0x64dcf0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | inferred |
| 86 | 0x64dcf0 | (unique, 0x100000bb, 8) = copy((const, 0x856ffa, 8)) | (unique, 0x100000bb, 8) | (const, 0x856ffa, 8) | inferred |
| 87 | 0x64dcf4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x64dcf4 | if ((unique, 0x31400, 1)) goto (ram, 0x64dcdc, 1) |  | (ram, 0x64dcdc, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x64dcfc | if ((unique, 0x10000212, 1)) goto (ram, 0x64dd0c, 1) |  | (ram, 0x64dd0c, 1), (unique, 0x10000212, 1) | inferred |
| 90 | 0x64dcfc | (unique, 0x10000212, 1) = bool_negate((register, 0x40d0, 1)) | (unique, 0x10000212, 1) | (register, 0x40d0, 1) | inferred |
| 91 | 0x64dd00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 92 | 0x64dd08 | branch((ram, 0x64dcb8, 1)) |  | (ram, 0x64dcb8, 1) | inferred |
| 93 | 0x64dd10 | (unique, 0x2800, 1) = int_sless((const, 0x2, 8), (register, 0x40c8, 8)) | (unique, 0x2800, 1) | (const, 0x2, 8), (register, 0x40c8, 8) | inferred |
| 94 | 0x64dd10 | if ((unique, 0x2800, 1)) goto (ram, 0x64dd84, 1) |  | (ram, 0x64dd84, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x64dd14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 96 | 0x64dd1c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 97 | 0x64dd20 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000cb, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8),... | inferred |
| 98 | 0x64dd20 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xed, 4) | inferred |
| 99 | 0x64dd20 | (unique, 0x100000cb, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100000cb, 8) | (const, 0x8646a4, 8) | inferred |
| 100 | 0x64dd20 | (unique, 0x10000213, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000213, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 101 | 0x64dd28 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 102 | 0x64dd28 | (register, 0x40d8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 103 | 0x64dd2c | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x64dd2c | (register, 0x108, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 105 | 0x64dd30 | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffffac, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4, 4) | inferred |
| 106 | 0x64dd38 | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffffac, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa, 4) | inferred |
| 107 | 0x64dd3c | if ((unique, 0x100000b7, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000b7, 1) | inferred |
| 108 | 0x64dd3c | (unique, 0x3b200, 4) = phi((unique, 0x10000217, 4), (unique, 0x1000021b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000217, 4), (unique, 0x1000021b, 4) | inferred |
| 109 | 0x64dd3c | (unique, 0x100000b7, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b7, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 110 | 0x64dd3c | (unique, 0x10000217, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000217, 4) | (unique, 0x4fd00, 4) | inferred |
| 111 | 0x64dd3c | (unique, 0x1000021b, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000021b, 4) | (unique, 0x4fd00, 4) | inferred |
| 112 | 0x64dd40 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 113 | 0x64dd40 | (register, 0x4040, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4040, 8) | (unique, 0x59b00, 4) | inferred |
| 114 | 0x64dd44 | (register, 0x4048, 8) = int_sext((unique, 0x10000247, 4)) | (register, 0x4048, 8) | (unique, 0x10000247, 4) | inferred |
| 115 | 0x64dd44 | (unique, 0x10000247, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000247, 4) | (unique, 0x59b00, 4) | inferred |
| 116 | 0x64dd48 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 117 | 0x64dd48 | (unique, 0x84b00, 16) = int_zext((const, 0x4, 8)) | (unique, 0x84b00, 16) | (const, 0x4, 8) | inferred |
| 118 | 0x64dd48 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 119 | 0x64dd48 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 120 | 0x64dd48 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x64dd48 | (unique, 0x84a00, 8) = copy((register, 0x4048, 8)) | (unique, 0x84a00, 8) | (register, 0x4048, 8) | inferred |
| 122 | 0x64dd4c | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 123 | 0x64dd4c | (unique, 0x67600, 8) = int_zext((unique, 0x1000008d, 4)) | (unique, 0x67600, 8) | (unique, 0x1000008d, 4) | inferred |
| 124 | 0x64dd4c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 125 | 0x64dd4c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 126 | 0x64dd4c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 127 | 0x64dd4c | (unique, 0x1000008d, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x1000008d, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 128 | 0x64dd50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 129 | 0x64dd54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x64dd54 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 131 | 0x64dd54 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 132 | 0x64dd58 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 133 | 0x64dd58 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x147, 4) | inferred |
| 134 | 0x64dd64 | (register, 0x5000, 4) = int2float((unique, 0x10000213, 4)) | (register, 0x5000, 4) | (unique, 0x10000213, 4) | inferred |
| 135 | 0x64dd6c | *((unique, 0x1000020a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x4000, 8) | exact |
| 136 | 0x64dd6c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 137 | 0x64dd6c | (unique, 0x100001f5, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x100001f5, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 138 | 0x64dd6c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ab, 8), (unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x64dd6c | (unique, 0x1000020a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x64dd70 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 141 | 0x64dd70 | (register, 0x40b8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 142 | 0x64dd74 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x64dd74 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15d, 4) | inferred |
| 144 | 0x64dd78 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x64dd80 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x64dd80 | if ((unique, 0x31400, 1)) goto (ram, 0x64dca8, 1) |  | (ram, 0x64dca8, 1), (unique, 0x31400, 1) | inferred |
| 147 | 0x64dd80 | (unique, 0x1000023f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x64dd9c | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x64dd9c | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x64dd9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x64dc14\n0x64dc3c"]
    BB1["Block 1\n0x64dc40\n0x64dc44"]
    BB2["Block 2\n0x64dc48\n0x64dc4c"]
    BB3["Block 3\n0x64dc50\n0x64dc54"]
    BB4["Block 4\n0x64dc58\n0x64dc5c"]
    BB5["Block 5\n0x64dc60\n0x64dc64"]
    BB6["Block 6\n0x64dc68\n0x64dc6c"]
    BB7["Block 7\n0x64dc70\n0x64dc74"]
    BB8["Block 8\n0x64dc78\n0x64dc84"]
    BB9["Block 9\n0x64dc88\n0x64dca4"]
    BB10["Block 10\n0x64dca8\n0x64dcb0"]
    BB11["Block 11\n0x64dcb4\n0x64dcb4"]
    BB12["Block 12\n0x64dcc8\n0x64dccc"]
    BB13["Block 13\n0x64dcd0\n0x64dcd8"]
    BB14["Block 14\n0x64dcec\n0x64dcf4"]
    BB15["Block 15\n0x64dcdc\n0x64dce8"]
    BB16["Block 16\n0x64dcfc\n0x64dcfc"]
    BB17["Block 17\n0x64dd0c\n0x64dd10"]
    BB18["Block 18\n0x64dd84\n0x64dd9c"]
    BB19["Block 19\n0x64dd14\n0x64dd3c"]
    BB20["Block 20\n0x64dd3c\n0x64dd3c"]
    BB21["Block 21\n0x64dd3c\n0x64dd54"]
    BB22["Block 22\n0x64dd54\n0x64dd54"]
    BB23["Block 23\n0x64dd54\n0x64dd80"]
    BB24["Block 24\n0x64dd84\n0x64dd9c"]
    BB25["Block 25\n0x64dd00\n0x64dd08"]
    BB26["Block 26\n0x64dcb8\n0x64dcc0"]
    BB27["Block 27\n0x64dd84\n0x64dd9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB10
    BB23 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64dc14 | 0x64dc3c | 0 | 2 |
| 1 | 0x64dc40 | 0x64dc44 | 1 | 1 |
| 2 | 0x64dc48 | 0x64dc4c | 2 | 2 |
| 3 | 0x64dc50 | 0x64dc54 | 1 | 1 |
| 4 | 0x64dc58 | 0x64dc5c | 2 | 2 |
| 5 | 0x64dc60 | 0x64dc64 | 1 | 1 |
| 6 | 0x64dc68 | 0x64dc6c | 2 | 2 |
| 7 | 0x64dc70 | 0x64dc74 | 1 | 1 |
| 8 | 0x64dc78 | 0x64dc84 | 2 | 2 |
| 9 | 0x64dc88 | 0x64dca4 | 1 | 1 |
| 10 | 0x64dca8 | 0x64dcb0 | 3 | 2 |
| 11 | 0x64dcb4 | 0x64dcb4 | 1 | 2 |
| 12 | 0x64dcc8 | 0x64dccc | 1 | 2 |
| 13 | 0x64dcd0 | 0x64dcd8 | 1 | 1 |
| 14 | 0x64dcec | 0x64dcf4 | 2 | 2 |
| 15 | 0x64dcdc | 0x64dce8 | 1 | 1 |
| 16 | 0x64dcfc | 0x64dcfc | 1 | 2 |
| 17 | 0x64dd0c | 0x64dd10 | 1 | 2 |
| 18 | 0x64dd84 | 0x64dd9c | 1 | 0 |
| 19 | 0x64dd14 | 0x64dd3c | 1 | 2 |
| 20 | 0x64dd3c | 0x64dd3c | 1 | 1 |
| 21 | 0x64dd3c | 0x64dd54 | 2 | 2 |
| 22 | 0x64dd54 | 0x64dd54 | 1 | 1 |
| 23 | 0x64dd54 | 0x64dd80 | 2 | 2 |
| 24 | 0x64dd84 | 0x64dd9c | 1 | 0 |
| 25 | 0x64dd00 | 0x64dd08 | 1 | 1 |
| 26 | 0x64dcb8 | 0x64dcc0 | 4 | 2 |
| 27 | 0x64dd84 | 0x64dd9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x64dc14\n0x64dc3f"]
    BB1["Block 1\n0x64dc40\n0x64dc47"]
    BB2["Block 2\n0x64dc48\n0x64dc4f"]
    BB3["Block 3\n0x64dc50\n0x64dc57"]
    BB4["Block 4\n0x64dc58\n0x64dc5f"]
    BB5["Block 5\n0x64dc60\n0x64dc67"]
    BB6["Block 6\n0x64dc68\n0x64dc6f"]
    BB7["Block 7\n0x64dc70\n0x64dc77"]
    BB8["Block 8\n0x64dc78\n0x64dc87"]
    BB9["Block 9\n0x64dc88\n0x64dca7"]
    BB10["Block 10\n0x64dca8\n0x64dcb3"]
    BB11["Block 11\n0x64dcb4\n0x64dcb7"]
    BB12["Block 12\n0x64dcb8\n0x64dcc3"]
    BB13["Block 13\n0x64dcc4\n0x64dcc7"]
    BB14["Block 14\n0x64dcc8\n0x64dccf"]
    BB15["Block 15\n0x64dcd0\n0x64dcdb"]
    BB16["Block 16\n0x64dcdc\n0x64dceb"]
    BB17["Block 17\n0x64dcec\n0x64dcf7"]
    BB18["Block 18\n0x64dcf8\n0x64dcfb"]
    BB19["Block 19\n0x64dcfc\n0x64dcff"]
    BB20["Block 20\n0x64dd00\n0x64dd0b"]
    BB21["Block 21\n0x64dd0c\n0x64dd13"]
    BB22["Block 22\n0x64dd14\n0x64dd1f"]
    BB23["Block 23\n0x64dd20\n0x64dd83"]
    BB24["Block 24\n0x64dd84\n0x64dd9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB12
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64dc14 | 0x64dc3f | 11 |
| 1 | 0x64dc40 | 0x64dc47 | 2 |
| 2 | 0x64dc48 | 0x64dc4f | 2 |
| 3 | 0x64dc50 | 0x64dc57 | 2 |
| 4 | 0x64dc58 | 0x64dc5f | 2 |
| 5 | 0x64dc60 | 0x64dc67 | 2 |
| 6 | 0x64dc68 | 0x64dc6f | 2 |
| 7 | 0x64dc70 | 0x64dc77 | 2 |
| 8 | 0x64dc78 | 0x64dc87 | 4 |
| 9 | 0x64dc88 | 0x64dca7 | 8 |
| 10 | 0x64dca8 | 0x64dcb3 | 3 |
| 11 | 0x64dcb4 | 0x64dcb7 | 1 |
| 12 | 0x64dcb8 | 0x64dcc3 | 3 |
| 13 | 0x64dcc4 | 0x64dcc7 | 1 |
| 14 | 0x64dcc8 | 0x64dccf | 2 |
| 15 | 0x64dcd0 | 0x64dcdb | 3 |
| 16 | 0x64dcdc | 0x64dceb | 4 |
| 17 | 0x64dcec | 0x64dcf7 | 3 |
| 18 | 0x64dcf8 | 0x64dcfb | 1 |
| 19 | 0x64dcfc | 0x64dcff | 1 |
| 20 | 0x64dd00 | 0x64dd0b | 3 |
| 21 | 0x64dd0c | 0x64dd13 | 2 |
| 22 | 0x64dd14 | 0x64dd1f | 3 |
| 23 | 0x64dd20 | 0x64dd83 | 25 |
| 24 | 0x64dd84 | 0x64dd9f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 19 |
| 16 | 25 |
| 10 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPathSplines["LoadPathSplines"]
    LoadPathSplines_caller["LoadPathSplines"]
    LoadPathSplines_caller --> LoadPathSplines
    operator_delete___callee["operator.delete[]"]
    LoadPathSplines -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    LoadPathSplines -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    LoadPathSplines -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    LoadPathSplines -->|"call"| operator_delete___callee
    LoadLine_callee["LoadLine"]
    LoadPathSplines -->|"call"| LoadLine_callee
    LoadLine_callee["LoadLine"]
    LoadPathSplines -->|"call"| LoadLine_callee
    atof_callee["atof"]
    LoadPathSplines -->|"call"| atof_callee
    strtok_callee["strtok"]
    LoadPathSplines -->|"call"| strtok_callee
    sscanf_callee["sscanf"]
    LoadPathSplines -->|"call"| sscanf_callee
    operator_new___callee["operator.new[]"]
    LoadPathSplines -->|"call"| operator_new___callee
    LoadLine_callee["LoadLine"]
    LoadPathSplines -->|"call"| LoadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPathSplines` | `CCamera` | `0x3218e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64dc40` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64dc50` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64dc60` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64dc70` | No | Yes | operator.delete[] |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x64dc80` | No | Yes | LoadLine |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x64dcbc` | No | Yes | LoadLine |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x64dcdc` | No | Yes | atof |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x64dcf0` | No | Yes | strtok |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x64dd20` | No | Yes | sscanf |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x64dd58` | No | Yes | operator.new[] |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x64dd74` | No | Yes | LoadLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d20` | — | — | DATA | No | Yes |
| `0x3218ec` | CCamera::LoadPathSplines | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x87b1f0` | — | — | INDIRECTION | No | Yes |
| `0x8db4e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCamera::LoadPathSplines | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
