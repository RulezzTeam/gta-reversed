# Function: `SetAtomicRendererCB_Boat`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRendererCB_Boat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f710` |
| **Signature** | `RpAtomic * SetAtomicRendererCB_Boat(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x55f710` .. `0x55f803` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1111
DWARF DIE: 81a547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f710
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetAtomicRendererCB_Boat(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: char[4] | char[4
 * TYPE: undefined * | undefined
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* VehicleModelInfo.cpp:1111
   DWARF DIE: 81a547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetAtomicRendererCB_Boat(RpAtomic *pAtomic,void *pData)

{
  int iVar1;
  char *pcVar2;
  uint16 flag;
  code *renderCB;
  RwFrame *pFrame;
  char local_24 [4];
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: bool hasAlpha@[???]
                       Unresolved local var: char * pName@[???] */
  pcVar2 = GetFrameNodeName((pAtomic->object).object.parent);
  local_24[0] = '\0';
  RpGeometryForAllMaterials(pAtomic->geometry,HasAlphaMaterialCB,local_24);
  iVar1 = strcmp(pcVar2,"boat_hi");
  if (iVar1 != 0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar2 = strstr(pcVar2,"_vlo");
    if (pcVar2 != (char *)0x0) {
      renderCB = CVisibilityPlugins::RenderVehicleLoDetailCB_Boat;
      goto LAB_0055f79c;
    }
    if (local_24[0] != '\0') {
      renderCB = CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat;
      goto LAB_0055f79c;
    }
  }
  renderCB = CVisibilityPlugins::RenderVehicleHiDetailCB_Boat;
LAB_0055f79c:
  CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,renderCB);
                    /* Begin: inline RpAtomic * HideDamagedAtomicCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RwFrame * pFrame@[???] */
  pFrame = (pAtomic->object).object.parent;
  pcVar2 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar2 = strstr(pcVar2,"_dam");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar2 = strstr(pcVar2,"_ok");
    if (pcVar2 == (char *)0x0) {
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
| 0 | `0x55f724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f724` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f724` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f72c` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x55f730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55f730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55f740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55f748` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4040, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 10 | `0x55f748` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x55f748` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55f758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000072, 8)` | Direct function call |
| 13 | `0x55f758` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55f758` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x845948, 8)` | Direct copy/assignment of a value |
| 15 | `0x55f75c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x55f75c` | **CBRANCH** | `` | `(ram, 0x55f794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55f76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 18 | `0x55f76c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55f76c` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x84591d, 8)` | Direct copy/assignment of a value |
| 20 | `0x55f770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x55f770` | **CBRANCH** | `` | `(ram, 0x55f780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55f778` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fb07c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55f77c` | **BRANCH** | `` | `(ram, 0x55f79c, 1)` | Unconditional jump to target address |
| 24 | `0x55f784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x55f784` | **CBRANCH** | `` | `(ram, 0x55f794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x55f78c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fb1a4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55f790` | **BRANCH** | `` | `(ram, 0x55f79c, 1)` | Unconditional jump to target address |
| 28 | `0x55f794` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x55f798` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fb124, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55f79c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55f79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55f7a0` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x55f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x55f7a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x55f7a4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55f7a4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55f7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55f7ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 39 | `0x55f7ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x55f7b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000082, 8)` | Direct function call |
| 41 | `0x55f7b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x55f7b8` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x845bd6, 8)` | Direct copy/assignment of a value |
| 43 | `0x55f7bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x55f7bc` | **CBRANCH** | `` | `(ram, 0x55f7cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x55f7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x55f7c0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55f7c0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55f7c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55f7c4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 50 | `0x55f7c8` | **BRANCH** | `` | `(ram, 0x55f7e8, 1)` | Unconditional jump to target address |
| 51 | `0x55f7d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 52 | `0x55f7d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x55f7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000092, 8)` | Direct function call |
| 54 | `0x55f7dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55f7dc` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x845ded, 8)` | Direct copy/assignment of a value |
| 56 | `0x55f7e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x55f7e0` | **CBRANCH** | `` | `(ram, 0x55f7f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x55f7e4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 59 | `0x55f7e8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x55f7e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x55f7ec` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 62 | `0x55f7ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x55f7f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 64 | `0x55f7f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x55f800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x55f800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 24 | 68 | 44 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 82 | 92 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 92 | 93 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 128 | 138 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 138 | 139 | 1 |
| flag | (register, 0x4008, 2) | ? | — | 103 | 336 | 233 |
| flag | (register, 0x4008, 2) | ? | — | 334 | 336 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 335 | 336 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 28 | 338 | 310 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 338 | 339 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 339 | 349 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 145 | 350 | 205 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 349 | 350 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 341 | 350 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 341 | 342 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 342 | 343 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 343 | 348 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 344 | 345 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 345 | 348 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 346 | 348 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 346 | 346 | 0 |
| renderCB | (register, 0x4008, 8) | ? | — | 77 | 295 | 218 |
| renderCB | (register, 0x4008, 8) | ? | — | 73 | 295 | 222 |
| renderCB | (register, 0x4008, 8) | ? | — | 149 | 295 | 146 |
| renderCB | (register, 0x4008, 8) | ? | — | 153 | 295 | 142 |
| pFrame | (register, 0x40a0, 8) | ? | — | 79 | 128 | 49 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 77 | 422 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | 0x55f7e8 | CALL@0x55f7ec |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f794 | MULTIEQUAL@0x55f79c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f79c | INDIRECT@0x55f7a0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f7e8 | INDIRECT@0x55f7ec |
| renderCB | (register, 0x4008, 8) | 0x55f79c | CALL@0x55f7a0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 70

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f710 | — |
| block_1 | BlockNode | B1 | 0x55f760 | — |
| block_2 | BlockNode | B2 | 0x55f780 | — |
| block_3 | BlockNode | B3 | 0x55f794 | — |
| block_4 | BlockNode | B4 | 0x55f788 | — |
| block_5 | BlockNode | B5 | 0x55f774 | — |
| block_6 | BlockNode | B6 | 0x55f79c | — |
| block_7 | BlockNode | B7 | 0x55f7cc | — |
| block_8 | BlockNode | B8 | 0x55f7f0 | — |
| block_9 | BlockNode | B9 | 0x55f7e4 | — |
| block_10 | BlockNode | B10 | 0x55f7c0 | — |
| block_11 | BlockNode | B11 | 0x55f7e8 | — |
| stmt_0 | StmtNode | load | 0x55f724 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f724 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f724 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f724 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f728 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f72c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55f730 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f730 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f740 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x55f748 | 9 |
| expr_19 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4040, 8), (unique, 0x10000062, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x55f748 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f748 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55f758 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x55f758 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55f758 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (const, 0x845948, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f75c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55f75c | 16 |
| expr_33 | ExprNode | None (ram, 0x55f794, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x55f76c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x55f76c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f76c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (const, 0x84591d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55f770 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x55f770 | 21 |
| expr_43 | ExprNode | None (ram, 0x55f780, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55f778 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fb07c, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55f77c | 23 |
| expr_47 | ExprNode | None (ram, 0x55f79c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x55f784 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x55f784 | 25 |
| expr_51 | ExprNode | None (ram, 0x55f794, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55f78c | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fb1a4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x55f790 | 27 |
| expr_55 | ExprNode | None (ram, 0x55f79c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x55f794 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x55f798 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fb124, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55f79c | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x55f79c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | call | 0x55f7a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55f7a0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | load | 0x55f7a4 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55f7a4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55f7a4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55f7a4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x55f7ac | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55f7ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | call | 0x55f7b8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x55f7b8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55f7b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000082, 8) (const, 0x845bd6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55f7bc | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x55f7bc | 44 |
| expr_89 | ExprNode | None (ram, 0x55f7cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | store | 0x55f7c0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x55f7c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55f7c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55f7c0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55f7c4 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x55f7c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x55f7e8, 1) | — | — |
| stmt_102 | StmtNode | call | 0x55f7d0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55f7d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x80, 4) | — | — |
| stmt_106 | StmtNode | call | 0x55f7dc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x55f7dc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55f7dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000092, 8) (const, 0x845ded, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55f7e0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x55f7e0 | 57 |
| expr_115 | ExprNode | None (ram, 0x55f7f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x55f7e4 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x55f7e8 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x55f7e8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | call | 0x55f7ec | 61 |
| expr_123 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x55f7ec | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55f7f0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55f7f0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x55f800 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x55f800 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f724 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f724 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f724 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f728 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f72c | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x55f730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55f730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x55f740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x55f748 | (ram, 0x327c90, 8)((register, 0x4040, 8), (unique, 0x10000062, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4040, 8), (unique, 0x10000062, 8),... | inferred |
| 10 | 0x55f748 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x55f748 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 12 | 0x55f758 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000072, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000072, 8) | inferred |
| 13 | 0x55f758 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x37, 4) | inferred |
| 14 | 0x55f758 | (unique, 0x10000072, 8) = copy((const, 0x845948, 8)) | (unique, 0x10000072, 8) | (const, 0x845948, 8) | inferred |
| 15 | 0x55f75c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x55f75c | if ((unique, 0x31500, 1)) goto (ram, 0x55f794, 1) |  | (ram, 0x55f794, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x55f76c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8) | inferred |
| 18 | 0x55f76c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x44, 4) | inferred |
| 19 | 0x55f76c | (unique, 0x1000006a, 8) = copy((const, 0x84591d, 8)) | (unique, 0x1000006a, 8) | (const, 0x84591d, 8) | inferred |
| 20 | 0x55f770 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55f770 | if ((unique, 0x31600, 1)) goto (ram, 0x55f780, 1) |  | (ram, 0x55f780, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x55f778 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb07c, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fb07c, 8) | inferred |
| 23 | 0x55f77c | branch((ram, 0x55f79c, 1)) |  | (ram, 0x55f79c, 1) | inferred |
| 24 | 0x55f784 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 25 | 0x55f784 | if ((unique, 0x31500, 1)) goto (ram, 0x55f794, 1) |  | (ram, 0x55f794, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x55f78c | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb1a4, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fb1a4, 8) | inferred |
| 27 | 0x55f790 | branch((ram, 0x55f79c, 1)) |  | (ram, 0x55f79c, 1) | inferred |
| 28 | 0x55f794 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 29 | 0x55f798 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb124, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fb124, 8) | inferred |
| 30 | 0x55f79c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x55f79c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 32 | 0x55f7a0 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x55f7a0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4) | inferred |
| 34 | 0x55f7a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x55f7a4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x55f7a4 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 37 | 0x55f7a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 38 | 0x55f7ac | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 39 | 0x55f7ac | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x52, 4) | inferred |
| 40 | 0x55f7b8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000082, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000082, 8) | inferred |
| 41 | 0x55f7b8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x55f7b8 | (unique, 0x10000082, 8) = copy((const, 0x845bd6, 8)) | (unique, 0x10000082, 8) | (const, 0x845bd6, 8) | inferred |
| 43 | 0x55f7bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55f7bc | if ((unique, 0x31600, 1)) goto (ram, 0x55f7cc, 1) |  | (ram, 0x55f7cc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x55f7c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x55f7c0 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x55f7c0 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 48 | 0x55f7c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x2, 8) | inferred |
| 49 | 0x55f7c4 | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 50 | 0x55f7c8 | branch((ram, 0x55f7e8, 1)) |  | (ram, 0x55f7e8, 1) | inferred |
| 51 | 0x55f7d0 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 52 | 0x55f7d0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x80, 4) | inferred |
| 53 | 0x55f7dc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000092, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000092, 8) | inferred |
| 54 | 0x55f7dc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4) | inferred |
| 55 | 0x55f7dc | (unique, 0x10000092, 8) = copy((const, 0x845ded, 8)) | (unique, 0x10000092, 8) | (const, 0x845ded, 8) | inferred |
| 56 | 0x55f7e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x55f7e0 | if ((unique, 0x31600, 1)) goto (ram, 0x55f7f0, 1) |  | (ram, 0x55f7f0, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x55f7e4 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 59 | 0x55f7e8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 60 | 0x55f7e8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 61 | 0x55f7ec | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 62 | 0x55f7ec | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x67, 4) | inferred |
| 63 | 0x55f7f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x55f7f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x55f800 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x55f800 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x55f710\n0x55f75c"]
    BB1["Block 1\n0x55f760\n0x55f770"]
    BB2["Block 2\n0x55f780\n0x55f784"]
    BB3["Block 3\n0x55f794\n0x55f798"]
    BB4["Block 4\n0x55f788\n0x55f790"]
    BB5["Block 5\n0x55f774\n0x55f77c"]
    BB6["Block 6\n0x55f79c\n0x55f7bc"]
    BB7["Block 7\n0x55f7cc\n0x55f7e0"]
    BB8["Block 8\n0x55f7f0\n0x55f800"]
    BB9["Block 9\n0x55f7e4\n0x55f7e4"]
    BB10["Block 10\n0x55f7c0\n0x55f7c8"]
    BB11["Block 11\n0x55f7e8\n0x55f800"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f710 | 0x55f75c | 0 | 2 |
| 1 | 0x55f760 | 0x55f770 | 1 | 2 |
| 2 | 0x55f780 | 0x55f784 | 1 | 2 |
| 3 | 0x55f794 | 0x55f798 | 2 | 1 |
| 4 | 0x55f788 | 0x55f790 | 1 | 1 |
| 5 | 0x55f774 | 0x55f77c | 1 | 1 |
| 6 | 0x55f79c | 0x55f7bc | 3 | 2 |
| 7 | 0x55f7cc | 0x55f7e0 | 1 | 2 |
| 8 | 0x55f7f0 | 0x55f800 | 1 | 0 |
| 9 | 0x55f7e4 | 0x55f7e4 | 1 | 1 |
| 10 | 0x55f7c0 | 0x55f7c8 | 1 | 1 |
| 11 | 0x55f7e8 | 0x55f800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55f710\n0x55f75f"]
    BB1["Block 1\n0x55f760\n0x55f773"]
    BB2["Block 2\n0x55f774\n0x55f77f"]
    BB3["Block 3\n0x55f780\n0x55f787"]
    BB4["Block 4\n0x55f788\n0x55f793"]
    BB5["Block 5\n0x55f794\n0x55f79b"]
    BB6["Block 6\n0x55f79c\n0x55f7bf"]
    BB7["Block 7\n0x55f7c0\n0x55f7cb"]
    BB8["Block 8\n0x55f7cc\n0x55f7e3"]
    BB9["Block 9\n0x55f7e4\n0x55f7e7"]
    BB10["Block 10\n0x55f7e8\n0x55f7ef"]
    BB11["Block 11\n0x55f7f0\n0x55f803"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f710 | 0x55f75f | 20 |
| 1 | 0x55f760 | 0x55f773 | 5 |
| 2 | 0x55f774 | 0x55f77f | 3 |
| 3 | 0x55f780 | 0x55f787 | 2 |
| 4 | 0x55f788 | 0x55f793 | 3 |
| 5 | 0x55f794 | 0x55f79b | 2 |
| 6 | 0x55f79c | 0x55f7bf | 9 |
| 7 | 0x55f7c0 | 0x55f7cb | 3 |
| 8 | 0x55f7cc | 0x55f7e3 | 6 |
| 9 | 0x55f7e4 | 0x55f7e7 | 1 |
| 10 | 0x55f7e8 | 0x55f7ef | 2 |
| 11 | 0x55f7f0 | 0x55f803 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |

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
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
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
    SetAtomicRendererCB_Boat["SetAtomicRendererCB_Boat"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Boat -->|"call"| GetFrameNodeName_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetAtomicRendererCB_Boat -->|"call"| RpGeometryForAllMaterials_callee
    strcmp_callee["strcmp"]
    SetAtomicRendererCB_Boat -->|"call"| strcmp_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Boat -->|"call"| strstr_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRendererCB_Boat -->|"call"| SetAtomicRenderCallback_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Boat -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Boat -->|"call"| strstr_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_Boat -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_Boat -->|"call"| strstr_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicRendererCB_Boat -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f728` | No | Yes | GetFrameNodeName |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55f748` | No | Yes | RpGeometryForAllMaterials |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x55f758` | No | Yes | strcmp |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f76c` | No | Yes | strstr |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55f7a0` | No | Yes | SetAtomicRenderCallback |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f7ac` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f7b8` | No | Yes | strstr |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f7d0` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f7dc` | No | Yes | strstr |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f7ec` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f880` | — | — | DATA | No | Yes |
| `0x8759f0` | — | — | INDIRECTION | No | Yes |
| `0x8c45e0` | — | — | DATA | No | Yes |
| `0x55e2e8` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | PARAM | No | Yes |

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
