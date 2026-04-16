# Function: `_rpWorldSectorForAllLocalLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5b8c` |
| **Signature** | `RpWorldSector * _rpWorldSectorForAllLocalLights(RpWorldSector * sector, RpLightCallBack callBack, void * pData)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3c5b8c` .. `0x3c5bf3` |

## Function Metadata

**Comment:**

baworld.cpp:859
DWARF DIE: 1cb4e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5b8c
 * Signature: RpWorldSector * _rpWorldSectorForAllLocalLights(RpWorldSector * sector, RpLightCallBack callBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: void * | void
 */

/* baworld.cpp:859
   DWARF DIE: 1cb4e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
_rpWorldSectorForAllLocalLights(RpWorldSector *sector,RpLightCallBack callBack,void *pData)

{
  RwLLLink *pRVar1;
  RpLight *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar3 = (sector->lightsInWorldSector).link.next;
  do {
    if (pRVar3 == &(sector->lightsInWorldSector).link) {
      return sector;
    }
    pRVar1 = pRVar3 + 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpLightTie * lightTie@[???] */
    pRVar3 = pRVar3->next;
  } while (((RpLight *)pRVar1->next == (RpLight *)0x0) ||
          (pRVar2 = (*callBack)((RpLight *)pRVar1->next,pData), pRVar2 != (RpLight *)0x0));
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5ba8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 1 | `0x3c5ba8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5ba8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c5ba8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c5bb4` | **INT_EQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x1000001b, 8), (unique, 0x1000005f, 8)` | Integer equality comparison (==) |
| 5 | `0x3c5bb4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c5bb8` | **CBRANCH** | `` | `(ram, 0x3c5bdc, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c5bb8` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c5bbc` | **LOAD** | `(unique, 0x10000067, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 9 | `0x3c5bbc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c5bbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3c5bbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 12 | `0x3c5bc0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 13 | `0x3c5bc0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c5bc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3c5bc4` | **CBRANCH** | `` | `(ram, 0x3c5bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c5bcc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3c5bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3c5bd0` | **CBRANCH** | `` | `(ram, 0x3c5bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3c5bdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x3c5bdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x3c5bf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3c5bf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |
| pRVar3 | (unique, 0x1000001b, 8) | ? | — | 38 | 200 | 162 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 31 | 189 | 158 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 47 | 189 | 142 |
| pRVar1 | (unique, 0xc200, 8) | ? | — | 198 | 199 | 1 |
| sector | (register, 0x4000, 8) | ? | — | 67 | 201 | 134 |
| callBack | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 53 | 53 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |
| callBack | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpLight * | (register, 0x4000, 8) |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x1000001b, 8) | 0x3c5bb8 | INT_EQUAL@0x3c5bb4, PTRADD@0x3c5bbc, PTRSUB@0x3c5bc0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5b8c | — |
| block_1 | BlockNode | B1 | 0x3c5bb8 | — |
| block_2 | BlockNode | B2 | 0x3c5bdc | — |
| block_3 | BlockNode | B3 | 0x3c5bbc | — |
| block_4 | BlockNode | B4 | 0x3c5bc8 | — |
| block_5 | BlockNode | B5 | 0x3c5bdc | — |
| stmt_0 | StmtNode | load | 0x3c5ba8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5ba8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5ba8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5ba8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5bb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000001b, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5bb4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c5bb8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c5bdc, 1), (unique, 0x10000023, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5bb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (regist... | — | — |
| stmt_16 | StmtNode | load | 0x3c5bbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5bbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5bbc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c5bbc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000067, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c5bc0 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5bc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5bc4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c5bc4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3c5bd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3c5bcc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5bd0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3c5bd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3c5bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5bdc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5bdc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3c5bf0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3c5bf0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5ba8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 1 | 0x3c5ba8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x3c5ba8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c5ba8 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c5bb4 | (unique, 0x10000023, 1) = int_equal((unique, 0x1000001b, 8), (unique, 0x1000005f, 8)) | (unique, 0x10000023, 1) | (unique, 0x1000001b, 8), (unique, 0x1000005f, 8) | inferred |
| 5 | 0x3c5bb4 | (unique, 0x1000005f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000005f, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x3c5bb8 | if ((unique, 0x10000023, 1)) goto (ram, 0x3c5bdc, 1) |  | (ram, 0x3c5bdc, 1), (unique, 0x10000023, 1) | inferred |
| 7 | 0x3c5bb8 | (unique, 0x1000001b, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000001b, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 8 | 0x3c5bbc | (unique, 0x10000067, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000067, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 9 | 0x3c5bbc | (unique, 0x10000047, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c5bbc | (unique, 0xc200, 8) = ptradd((unique, 0x1000001b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3c5bbc | (register, 0x4000, 8) = cast((unique, 0x10000067, 8)) | (register, 0x4000, 8) | (unique, 0x10000067, 8) | inferred |
| 12 | 0x3c5bc0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 13 | 0x3c5bc0 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c5bc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c5bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5bd4, 1) |  | (ram, 0x3c5bd4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3c5bcc | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x3c5bd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c5bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5bdc, 1) |  | (ram, 0x3c5bdc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3c5bdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3c5bdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3c5bf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3c5bf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5b8c\n0x3c5bb8"]
    BB1["Block 1\n0x3c5bb8\n0x3c5bb8"]
    BB2["Block 2\n0x3c5bdc\n0x3c5bf0"]
    BB3["Block 3\n0x3c5bbc\n0x3c5bc4"]
    BB4["Block 4\n0x3c5bc8\n0x3c5bd0"]
    BB5["Block 5\n0x3c5bdc\n0x3c5bf0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5b8c | 0x3c5bb8 | 0 | 1 |
| 1 | 0x3c5bb8 | 0x3c5bb8 | 3 | 2 |
| 2 | 0x3c5bdc | 0x3c5bf0 | 1 | 0 |
| 3 | 0x3c5bbc | 0x3c5bc4 | 1 | 2 |
| 4 | 0x3c5bc8 | 0x3c5bd0 | 1 | 2 |
| 5 | 0x3c5bdc | 0x3c5bf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5b8c\n0x3c5bbb"]
    BB1["Block 1\n0x3c5bbc\n0x3c5bc7"]
    BB2["Block 2\n0x3c5bc8\n0x3c5bd3"]
    BB3["Block 3\n0x3c5bd4\n0x3c5bdb"]
    BB4["Block 4\n0x3c5bdc\n0x3c5bf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5b8c | 0x3c5bbb | 12 |
| 1 | 0x3c5bbc | 0x3c5bc7 | 3 |
| 2 | 0x3c5bc8 | 0x3c5bd3 | 3 |
| 3 | 0x3c5bd4 | 0x3c5bdb | 2 |
| 4 | 0x3c5bdc | 0x3c5bf3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | callBack | typedef RpLightCallBack _func_RpLight... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorForAllLocalLights["_rpWorldSectorForAllLocalLights"]
    None_callee[""]
    _rpWorldSectorForAllLocalLights --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c5bcc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b318` | — | — | INDIRECTION | No | Yes |
| `0x8996b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rpWorldSectorForAllLocalLights | — | WRITE | Yes | Yes |
