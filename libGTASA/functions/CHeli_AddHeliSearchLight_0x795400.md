# Function: `AddHeliSearchLight`

> **Qualified Name:** `CHeli::AddHeliSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795400` |
| **Signature** | `void AddHeliSearchLight(CVector * vecSource, CVector * vecDest, float radius, float brightness, UInt32 UniqueID, bool8 clipIfColliding, bool8 bRenderGroundLight)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x795400` .. `0x79545b` |

## Function Metadata

**Comment:**

Heli.cpp:1241
DWARF DIE: 114f241
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x795400
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void AddHeliSearchLight(CVector * vecSource, CVector * vecDest, float radius, float brightness, UInt32 UniqueID, bool8 clipIfColliding, bool8 bRenderGroundLight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ulong | ulong
 */

/* Heli.cpp:1241
   DWARF DIE: 114f241
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHeli::AddHeliSearchLight
               (CVector *vecSource,CVector *vecDest,float radius,float brightness,UInt32 UniqueID,
               bool8 clipIfColliding,bool8 bRenderGroundLight)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  ulong uVar4;
  
  uVar4 = (ulong)NumberOfSearchLights;
  RVar2 = (vecSource->super_RwV3d).y;
  RVar1 = (vecSource->super_RwV3d).z;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
  HeliSearchLights[uVar4].vecSourcePosition.super_RwV3d.x = (vecSource->super_RwV3d).x;
  HeliSearchLights[uVar4].vecSourcePosition.super_RwV3d.y = RVar2;
  HeliSearchLights[uVar4].vecSourcePosition.super_RwV3d.z = RVar1;
  RVar2 = (vecDest->super_RwV3d).x;
  RVar3 = (vecDest->super_RwV3d).y;
  RVar1 = (vecDest->super_RwV3d).z;
  HeliSearchLights[uVar4].radius = radius;
  HeliSearchLights[uVar4].brightness = brightness;
  HeliSearchLights[uVar4].UniqueID = UniqueID;
  HeliSearchLights[uVar4].ClipIfColliding = clipIfColliding;
  HeliSearchLights[uVar4].bRenderGroundLight = bRenderGroundLight;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
  HeliSearchLights[uVar4].vecTargetPosition.super_RwV3d.x = RVar2;
  HeliSearchLights[uVar4].vecTargetPosition.super_RwV3d.y = RVar3;
  HeliSearchLights[uVar4].vecTargetPosition.super_RwV3d.z = RVar1;
  NumberOfSearchLights = NumberOfSearchLights + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795410` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xdb2fa8, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x795418` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x795418` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x795418` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x795418` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x795418` | **LOAD** | `(unique, 0x10000208, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 6 | `0x795418` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 7 | `0x79541c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x79541c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79541c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x795424` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x795424` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x795428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4)` | Store value to memory address |
| 13 | `0x795428` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x795428` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x795428` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x795428` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x795428` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x795428` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x795428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4)` | Store value to memory address |
| 20 | `0x79542c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x79542c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79542c` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x10000008, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x79542c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79542c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79542c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x795430` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x795430` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x795430` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x795430` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x795430` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 31 | `0x795430` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 32 | `0x795434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x795434` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x795434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x795438` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x79543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x79543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x79543c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x79543c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79543c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x79543c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000118, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79543c` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x79543c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000128, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x795440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 45 | `0x795440` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x795440` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x795440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x795444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 49 | `0x795444` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x795444` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000068, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x795444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x795448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 53 | `0x795448` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x795448` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x795448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000260, 4)` | Store value to memory address |
| 57 | `0x79544c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79544c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x79544c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000168, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79544c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x79544c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79544c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000168, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x79544c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79544c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000264, 4)` | Store value to memory address |
| 66 | `0x795450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x795450` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x795450` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x795450` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x795450` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x795450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x795454` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x795458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x795458` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecSource | (register, 0x4000, 8) | ? | — | 109 | 154 | 45 |
| radius | (register, 0x5000, 4) | ? | — | 34 | 34 | 0 |
| vecDest | (register, 0x4008, 8) | ? | — | 114 | 167 | 53 |
| UniqueID | (register, 0x4010, 4) | ? | — | 38 | 38 | 0 |
| brightness | (register, 0x5020, 4) | ? | — | 36 | 36 | 0 |
| RVar3 | (unique, 0x10000264, 4) | ? | — | 170 | 177 | 7 |
| bRenderGroundLight | (register, 0x4020, 1) | ? | — | 44 | 44 | 0 |
| clipIfColliding | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| uVar4 | (register, 0x4050, 8) | ? | — | 7 | 138 | 131 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 13 | 20 | 7 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 49 | 25 |
| RVar2 | (unique, 0x1000020c, 4) | ? | — | 157 | 164 | 7 |
| RVar2 | (unique, 0x10000260, 4) | ? | — | 47 | 169 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecSource | CVector * | 1 |
| radius | float | 1 |
| vecDest | CVector * | 1 |
| UniqueID | typedef UInt32 dword | 1 |
| brightness | float | 1 |
| bRenderGroundLight | typedef bool8 uchar | 1 |
| clipIfColliding | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x795400 | — |
| stmt_0 | StmtNode | assignment | 0x795410 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xdb2fa8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x795418 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x795418 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x795418 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x795418 | 4 |
| expr_9 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x795418 | 5 |
| expr_11 | ExprNode | (unique, 0x10000208, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x795418 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020c, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_14 | StmtNode | load | 0x79541c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79541c | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79541c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x795424 | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x795424 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x10000000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_24 | StmtNode | store | 0x795428 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x795428 | 13 |
| expr_27 | ExprNode | (unique, 0x10000210, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x795428 | 14 |
| expr_29 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x795428 | 15 |
| expr_31 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x795428 | 16 |
| expr_33 | ExprNode | (unique, 0x10000228, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x795428 | 17 |
| expr_35 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x795428 | 18 |
| expr_37 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x795428 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | — | — |
| stmt_40 | StmtNode | store | 0x79542c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79542c | 21 |
| expr_43 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79542c | 22 |
| expr_45 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000008, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x79542c | 23 |
| expr_47 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79542c | 24 |
| expr_49 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79542c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x795430 | 26 |
| expr_53 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x795430 | 27 |
| expr_55 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x795430 | 28 |
| expr_57 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x795430 | 29 |
| expr_59 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x795430 | 30 |
| expr_61 | ExprNode | (unique, 0x10000260, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_62 | StmtNode | load | 0x795430 | 31 |
| expr_63 | ExprNode | (unique, 0x10000264, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_64 | StmtNode | load | 0x795434 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x795434 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x795434 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x795438 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdb2fa8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x79543c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x79543c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79543c | 38 |
| expr_77 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79543c | 39 |
| expr_79 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79543c | 40 |
| expr_81 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000038, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x79543c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000118, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79543c | 42 |
| expr_85 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000048, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x79543c | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000128, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x795440 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x795440 | 45 |
| expr_91 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x795440 | 46 |
| expr_93 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000058, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x795440 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | store | 0x795444 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x795444 | 49 |
| expr_99 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x795444 | 50 |
| expr_101 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000068, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x795444 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | store | 0x795448 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x795448 | 53 |
| expr_107 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x795448 | 54 |
| expr_109 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000078, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x795448 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x25, 8) | — | — |
| stmt_112 | StmtNode | store | 0x79544c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000260, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79544c | 57 |
| expr_115 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79544c | 58 |
| expr_117 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000018, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x79544c | 59 |
| expr_119 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000168, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79544c | 60 |
| expr_121 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79544c | 61 |
| expr_123 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x79544c | 62 |
| expr_125 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000168, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79544c | 63 |
| expr_127 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79544c | 64 |
| expr_129 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x79544c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000264, 4) | — | — |
| stmt_132 | StmtNode | store | 0x795450 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x795450 | 67 |
| expr_135 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x795450 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000028, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x795450 | 69 |
| expr_139 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x795450 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x795450 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x795454 | 72 |
| expr_145 | ExprNode | (ram, 0xdb2fa8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | return | 0x795458 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x795458 | 74 |
| expr_149 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x795410 | (register, 0x4050, 8) = int_zext((ram, 0xdb2fa8, 4)) | (register, 0x4050, 8) | (ram, 0xdb2fa8, 4) | inferred |
| 1 | 0x795418 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x795418 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x795418 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x795418 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 5 | 0x795418 | (unique, 0x10000208, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000208, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 6 | 0x795418 | (unique, 0x1000020c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 7 | 0x79541c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x79541c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79541c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 10 | 0x795424 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 11 | 0x795424 | (register, 0x4048, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (register, 0x4048, 8) | (unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 12 | 0x795428 | *((unique, 0x10000220, 8)) = (unique, 0x10000208, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | exact |
| 13 | 0x795428 | (unique, 0x10000210, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x795428 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 15 | 0x795428 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 16 | 0x795428 | (unique, 0x10000228, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x795428 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 18 | 0x795428 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 19 | 0x795428 | *((unique, 0x10000238, 8)) = (unique, 0x1000020c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | exact |
| 20 | 0x79542c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x79542c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 22 | 0x79542c | (unique, 0x10000100, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000008, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 23 | 0x79542c | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 24 | 0x79542c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 25 | 0x79542c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x795430 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x795430 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 28 | 0x795430 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x795430 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 30 | 0x795430 | (unique, 0x10000260, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000260, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 31 | 0x795430 | (unique, 0x10000264, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000264, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 32 | 0x795434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x795434 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x795434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x795438 | (unique, 0x22f00, 4) = (ram, 0xdb2fa8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdb2fa8, 4), (const, 0x1, 4) | exact |
| 36 | 0x79543c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 37 | 0x79543c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 38 | 0x79543c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 39 | 0x79543c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 40 | 0x79543c | (unique, 0x10000118, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 41 | 0x79543c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000118, 8), (const, 0x18, 8) | inferred |
| 42 | 0x79543c | (unique, 0x10000128, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 43 | 0x79543c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x1c, 8)) | (unique, 0x282500, 8) | (unique, 0x10000128, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x795440 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 45 | 0x795440 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 46 | 0x795440 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 47 | 0x795440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x20, 8) | inferred |
| 48 | 0x795444 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 49 | 0x795444 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 50 | 0x795444 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000068, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 51 | 0x795444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x24, 8) | inferred |
| 52 | 0x795448 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 53 | 0x795448 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 54 | 0x795448 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 55 | 0x795448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x25, 8) | inferred |
| 56 | 0x79544c | *((unique, 0x10000278, 8)) = (unique, 0x10000260, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000260, 4) | exact |
| 57 | 0x79544c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 58 | 0x79544c | (unique, 0x10000168, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 59 | 0x79544c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xc, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000168, 8), (const, 0xc, 8) | inferred |
| 60 | 0x79544c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 61 | 0x79544c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 62 | 0x79544c | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xc, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000168, 8), (const, 0xc, 8) | inferred |
| 63 | 0x79544c | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 64 | 0x79544c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x4, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x4, 8) | inferred |
| 65 | 0x79544c | *((unique, 0x10000290, 8)) = (unique, 0x10000264, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x10000264, 4) | exact |
| 66 | 0x795450 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x795450 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 68 | 0x795450 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 69 | 0x795450 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0xc, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0xc, 8) | inferred |
| 70 | 0x795450 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 71 | 0x795450 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x795454 | (ram, 0xdb2fa8, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xdb2fa8, 4) | (unique, 0x22f00, 4) | inferred |
| 73 | 0x795458 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x795458 | (ram, 0xdb2fa8, 4) = copy((ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x795400\n0x795458"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795400 | 0x795458 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x795400\n0x79545b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x795400 | 0x79545b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecSource | CVector * |
| parameter | radius | float |
| parameter | vecDest | CVector * |
| parameter | UniqueID | typedef UInt32 dword |
| parameter | brightness | float |
| parameter | bRenderGroundLight | typedef bool8 uchar |
| parameter | clipIfColliding | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852d0` | — | — | INDIRECTION | No | Yes |
| `0x905288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CHeli::AddHeliSearchLight | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
