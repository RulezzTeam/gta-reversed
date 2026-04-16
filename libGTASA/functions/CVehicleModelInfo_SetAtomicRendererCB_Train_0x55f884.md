# Function: `SetAtomicRendererCB_Train`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRendererCB_Train`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f884` |
| **Signature** | `RpAtomic * SetAtomicRendererCB_Train(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x55f884` .. `0x55f957` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1164
DWARF DIE: 81a6fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f884
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetAtomicRendererCB_Train(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: char[4] | char[4
 */

/* VehicleModelInfo.cpp:1164
   DWARF DIE: 81a6fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetAtomicRendererCB_Train(RpAtomic *pAtomic,void *pData)

{
  char *pcVar1;
  uint16 flag;
  code *renderCB;
  RwFrame *pFrame;
  char local_24 [4];
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: char * pName@[???] */
  pcVar1 = GetFrameNodeName((pAtomic->object).object.parent);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pcVar1,"_vlo");
  if (pcVar1 == (char *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool hasAlpha@[???] */
    local_24[0] = '\0';
    RpGeometryForAllMaterials(pAtomic->geometry,HasAlphaMaterialCB,local_24);
    if (local_24[0] == '\0') {
      renderCB = CVisibilityPlugins::RenderTrainHiDetailCB;
    }
    else {
      renderCB = CVisibilityPlugins::RenderTrainHiDetailAlphaCB;
    }
  }
  else {
    renderCB = CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle;
  }
  CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,renderCB);
                    /* Begin: inline RpAtomic * HideDamagedAtomicCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RwFrame * pFrame@[???] */
  pFrame = (pAtomic->object).object.parent;
  pcVar1 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pcVar1,"_dam");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar1 = strstr(pcVar1,"_ok");
    if (pcVar1 == (char *)0x0) {
      return pAtomic;
    }
    flag = 1;
  }
  else {
    (pAtomic->object).object.flags = '\0';
    flag = 2;
  }
  CVisibilityPlugins::SetAtomicFlag(pAtomic,flag);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f898` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f898` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f89c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x55f8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000061, 8)` | Direct function call |
| 7 | `0x55f8a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55f8a8` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x84591d, 8)` | Direct copy/assignment of a value |
| 9 | `0x55f8ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x55f8ac` | **CBRANCH** | `` | `(ram, 0x55f8bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55f8b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fad34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55f8b8` | **BRANCH** | `` | `(ram, 0x55f8f0, 1)` | Unconditional jump to target address |
| 13 | `0x55f8bc` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x55f8c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x55f8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55f8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55f8d0` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000059, 8), (...` | Direct function call |
| 18 | `0x55f8d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55f8d0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55f8d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x55f8d8` | **CBRANCH** | `` | `(ram, 0x55f8e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55f8e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fab20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55f8e4` | **BRANCH** | `` | `(ram, 0x55f8f0, 1)` | Unconditional jump to target address |
| 24 | `0x55f8ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa9fc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55f8f0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x55f8f4` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x55f8f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55f8f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x55f8f8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55f8f8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55f8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55f900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x55f900` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55f90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8)` | Direct function call |
| 36 | `0x55f90c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x55f90c` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x845bd6, 8)` | Direct copy/assignment of a value |
| 38 | `0x55f910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x55f910` | **CBRANCH** | `` | `(ram, 0x55f920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x55f914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x55f914` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55f914` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55f914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55f918` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 45 | `0x55f91c` | **BRANCH** | `` | `(ram, 0x55f93c, 1)` | Unconditional jump to target address |
| 46 | `0x55f924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 47 | `0x55f924` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55f930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Direct function call |
| 49 | `0x55f930` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55f930` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x845ded, 8)` | Direct copy/assignment of a value |
| 51 | `0x55f934` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x55f934` | **CBRANCH** | `` | `(ram, 0x55f944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x55f938` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 54 | `0x55f93c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x55f93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x55f940` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 57 | `0x55f940` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x55f944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x55f944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x55f954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x55f954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pFrame | (register, 0x40a0, 8) | ? | — | 45 | 94 | 49 |
| pAtomic | (register, 0x4000, 8) | ? | — | 43 | 362 | 319 |
| flag | (register, 0x4008, 2) | ? | — | 69 | 287 | 218 |
| flag | (register, 0x4008, 2) | ? | — | 285 | 287 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 286 | 287 | 1 |
| renderCB | (register, 0x4008, 8) | ? | — | 43 | 255 | 212 |
| renderCB | (register, 0x4008, 8) | ? | — | 39 | 255 | 216 |
| renderCB | (register, 0x4008, 8) | ? | — | 133 | 255 | 122 |
| renderCB | (register, 0x4008, 8) | ? | — | 137 | 255 | 118 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 24 | 34 | 10 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 48 | 58 | 10 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 94 | 104 | 10 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 104 | 105 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 288 | 288 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 288 | 289 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 289 | 299 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 111 | 290 | 179 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 129 | 299 | 170 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 291 | 299 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 291 | 292 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 292 | 293 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 293 | 298 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 294 | 295 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 295 | 298 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 296 | 298 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 296 | 296 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | 0x55f93c | CALL@0x55f940 |
| renderCB | (register, 0x4008, 8) | 0x55f8f0 | CALL@0x55f8f4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f8f0 | INDIRECT@0x55f8f4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f93c | INDIRECT@0x55f940 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 64

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f884 | — |
| block_1 | BlockNode | B1 | 0x55f8bc | — |
| block_2 | BlockNode | B2 | 0x55f8e8 | — |
| block_3 | BlockNode | B3 | 0x55f8dc | — |
| block_4 | BlockNode | B4 | 0x55f8b0 | — |
| block_5 | BlockNode | B5 | 0x55f8f0 | — |
| block_6 | BlockNode | B6 | 0x55f920 | — |
| block_7 | BlockNode | B7 | 0x55f944 | — |
| block_8 | BlockNode | B8 | 0x55f938 | — |
| block_9 | BlockNode | B9 | 0x55f914 | — |
| block_10 | BlockNode | B10 | 0x55f93c | — |
| stmt_0 | StmtNode | load | 0x55f898 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f898 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f898 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f898 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f89c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f89c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | call | 0x55f8a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x55f8a8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f8a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 8) (const, 0x84591d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f8ac | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x55f8ac | 10 |
| expr_21 | ExprNode | None (ram, 0x55f8bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f8b4 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fad34, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x55f8b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x55f8f0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f8bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | load | 0x55f8c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f8c4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55f8cc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x55f8d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000059, 8), (uni... | — | — |
| stmt_36 | StmtNode | assignment | 0x55f8d0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f8d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55f8d8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x55f8d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x55f8e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55f8e0 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fab20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55f8e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x55f8f0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x55f8ec | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa9fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55f8f0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x55f8f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | call | 0x55f8f4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55f8f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_58 | StmtNode | load | 0x55f8f8 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55f8f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55f8f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55f8f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x55f900 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55f900 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | — | — |
| stmt_70 | StmtNode | call | 0x55f90c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x55f90c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x55f90c | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 8) (const, 0x845bd6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55f910 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x55f910 | 39 |
| expr_79 | ExprNode | None (ram, 0x55f920, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | store | 0x55f914 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x55f914 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55f914 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55f914 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55f918 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x55f91c | 45 |
| expr_91 | ExprNode | None (ram, 0x55f93c, 1) | — | — |
| stmt_92 | StmtNode | call | 0x55f924 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55f924 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | call | 0x55f930 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x55f930 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55f930 | 50 |
| expr_101 | ExprNode | (unique, 0x10000081, 8) (const, 0x845ded, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55f934 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x55f934 | 52 |
| expr_105 | ExprNode | None (ram, 0x55f944, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x55f938 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x55f93c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x55f93c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | call | 0x55f940 | 56 |
| expr_113 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x55f940 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55f944 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55f944 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x55f954 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x55f954 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f898 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f898 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f89c | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f89c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | inferred |
| 6 | 0x55f8a8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000061, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000061, 8) | inferred |
| 7 | 0x55f8a8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x22, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x22, 4) | inferred |
| 8 | 0x55f8a8 | (unique, 0x10000061, 8) = copy((const, 0x84591d, 8)) | (unique, 0x10000061, 8) | (const, 0x84591d, 8) | inferred |
| 9 | 0x55f8ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55f8ac | if ((unique, 0x31600, 1)) goto (ram, 0x55f8bc, 1) |  | (ram, 0x55f8bc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x55f8b4 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fad34, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fad34, 8) | inferred |
| 12 | 0x55f8b8 | branch((ram, 0x55f8f0, 1)) |  | (ram, 0x55f8f0, 1) | inferred |
| 13 | 0x55f8bc | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x55f8c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x55f8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x55f8cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x55f8d0 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000059, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000059, 8),... | inferred |
| 18 | 0x55f8d0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4) | inferred |
| 19 | 0x55f8d0 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 20 | 0x55f8d8 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 21 | 0x55f8d8 | if ((unique, 0x31500, 1)) goto (ram, 0x55f8e8, 1) |  | (ram, 0x55f8e8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x55f8e0 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fab20, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fab20, 8) | inferred |
| 23 | 0x55f8e4 | branch((ram, 0x55f8f0, 1)) |  | (ram, 0x55f8f0, 1) | inferred |
| 24 | 0x55f8ec | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa9fc, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa9fc, 8) | inferred |
| 25 | 0x55f8f0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x55f8f0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 27 | 0x55f8f4 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x55f8f4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 29 | 0x55f8f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x55f8f8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x55f8f8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x55f8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 33 | 0x55f900 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x55f900 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | inferred |
| 35 | 0x55f90c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000071, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | inferred |
| 36 | 0x55f90c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4) | inferred |
| 37 | 0x55f90c | (unique, 0x10000071, 8) = copy((const, 0x845bd6, 8)) | (unique, 0x10000071, 8) | (const, 0x845bd6, 8) | inferred |
| 38 | 0x55f910 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x55f910 | if ((unique, 0x31600, 1)) goto (ram, 0x55f920, 1) |  | (ram, 0x55f920, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x55f914 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x55f914 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x55f914 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x55f914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x2, 8) | inferred |
| 44 | 0x55f918 | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 45 | 0x55f91c | branch((ram, 0x55f93c, 1)) |  | (ram, 0x55f93c, 1) | inferred |
| 46 | 0x55f924 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x55f924 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5e, 4) | inferred |
| 48 | 0x55f930 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000081, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | inferred |
| 49 | 0x55f930 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x68, 4) | inferred |
| 50 | 0x55f930 | (unique, 0x10000081, 8) = copy((const, 0x845ded, 8)) | (unique, 0x10000081, 8) | (const, 0x845ded, 8) | inferred |
| 51 | 0x55f934 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x55f934 | if ((unique, 0x31600, 1)) goto (ram, 0x55f944, 1) |  | (ram, 0x55f944, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x55f938 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 54 | 0x55f93c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 55 | 0x55f93c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 56 | 0x55f940 | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 57 | 0x55f940 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x45, 4) | inferred |
| 58 | 0x55f944 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x55f944 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x55f954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x55f954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x55f884\n0x55f8ac"]
    BB1["Block 1\n0x55f8bc\n0x55f8d8"]
    BB2["Block 2\n0x55f8e8\n0x55f8ec"]
    BB3["Block 3\n0x55f8dc\n0x55f8e4"]
    BB4["Block 4\n0x55f8b0\n0x55f8b8"]
    BB5["Block 5\n0x55f8f0\n0x55f910"]
    BB6["Block 6\n0x55f920\n0x55f934"]
    BB7["Block 7\n0x55f944\n0x55f954"]
    BB8["Block 8\n0x55f938\n0x55f938"]
    BB9["Block 9\n0x55f914\n0x55f91c"]
    BB10["Block 10\n0x55f93c\n0x55f954"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f884 | 0x55f8ac | 0 | 2 |
| 1 | 0x55f8bc | 0x55f8d8 | 1 | 2 |
| 2 | 0x55f8e8 | 0x55f8ec | 1 | 1 |
| 3 | 0x55f8dc | 0x55f8e4 | 1 | 1 |
| 4 | 0x55f8b0 | 0x55f8b8 | 1 | 1 |
| 5 | 0x55f8f0 | 0x55f910 | 3 | 2 |
| 6 | 0x55f920 | 0x55f934 | 1 | 2 |
| 7 | 0x55f944 | 0x55f954 | 1 | 0 |
| 8 | 0x55f938 | 0x55f938 | 1 | 1 |
| 9 | 0x55f914 | 0x55f91c | 1 | 1 |
| 10 | 0x55f93c | 0x55f954 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x55f884\n0x55f8af"]
    BB1["Block 1\n0x55f8b0\n0x55f8bb"]
    BB2["Block 2\n0x55f8bc\n0x55f8db"]
    BB3["Block 3\n0x55f8dc\n0x55f8e7"]
    BB4["Block 4\n0x55f8e8\n0x55f8ef"]
    BB5["Block 5\n0x55f8f0\n0x55f913"]
    BB6["Block 6\n0x55f914\n0x55f91f"]
    BB7["Block 7\n0x55f920\n0x55f937"]
    BB8["Block 8\n0x55f938\n0x55f93b"]
    BB9["Block 9\n0x55f93c\n0x55f943"]
    BB10["Block 10\n0x55f944\n0x55f957"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f884 | 0x55f8af | 11 |
| 1 | 0x55f8b0 | 0x55f8bb | 3 |
| 2 | 0x55f8bc | 0x55f8db | 8 |
| 3 | 0x55f8dc | 0x55f8e7 | 3 |
| 4 | 0x55f8e8 | 0x55f8ef | 2 |
| 5 | 0x55f8f0 | 0x55f913 | 9 |
| 6 | 0x55f914 | 0x55f91f | 3 |
| 7 | 0x55f920 | 0x55f937 | 6 |
| 8 | 0x55f938 | 0x55f93b | 1 |
| 9 | 0x55f93c | 0x55f943 | 2 |
| 10 | 0x55f944 | 0x55f957 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRendererCB_Train["SetAtomicRendererCB_Train"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Train -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Train -->|"call"| strstr_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetAtomicRendererCB_Train -->|"call"| RpGeometryForAllMaterials_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRendererCB_Train -->|"call"| SetAtomicRenderCallback_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Train -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Train -->|"call"| strstr_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Train -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Train -->|"call"| strstr_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicRendererCB_Train -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f89c` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f8a8` | No | Yes | strstr |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55f8d0` | No | Yes | RpGeometryForAllMaterials |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55f8f4` | No | Yes | SetAtomicRenderCallback |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f900` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f90c` | No | Yes | strstr |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f924` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f930` | No | Yes | strstr |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f940` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bd48` | — | — | DATA | No | Yes |
| `0x875a00` | — | — | INDIRECTION | No | Yes |
| `0x8c4620` | — | — | DATA | No | Yes |
| `0x55e2fc` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | PARAM | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
