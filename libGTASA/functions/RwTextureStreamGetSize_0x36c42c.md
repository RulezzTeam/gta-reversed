# Function: `RwTextureStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c42c` |
| **Signature** | `RwUInt32 RwTextureStreamGetSize(RwTexture * texture)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x36c42c` .. `0x36c4a3` |

## Function Metadata

**Comment:**

babintex.cpp:471
DWARF DIE: d00d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c42c
 * Signature: RwUInt32 RwTextureStreamGetSize(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwTexture * | RwTexture
 */

/* babintex.cpp:471
   DWARF DIE: d00d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RwTextureStreamGetSize(RwTexture *texture)

{
  int iVar1;
  int iVar2;
  RwInt32 RVar3;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
                    /* Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x220))(texture->name);
                    /* Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x220))(texture->mask);
  RVar3 = _rwPluginRegistryGetSize(&textureTKList,texture);
  return (iVar1 + 8U & 0xfffffff8) + RVar3 + (iVar2 + 8U & 0xfffffff8) + 0x34;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36c450` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x220, 8)` | Integer addition |
| 2 | `0x36c450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36c450` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36c450` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 5 | `0x36c454` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x36c454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36c45c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x36c460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36c464` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 10 | `0x36c468` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x220, 8)` | Integer addition |
| 11 | `0x36c468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x36c468` | **CAST** | `(unique, 0x10000043, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x36c468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 14 | `0x36c46c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x36c46c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36c470` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x36c480` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 18 | `0x36c484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x36c484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36c484` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36c488` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x4000, 4)` | Integer addition |
| 22 | `0x36c494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer addition |
| 23 | `0x36c498` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 24 | `0x36c4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x36c4a0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x36c4a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| RVar3 | (register, 0x4000, 4) | ? | — | 77 | 81 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 62 | 66 | 4 |
| texture | (register, 0x4000, 8) | ? | — | 77 | 205 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c42c | — |
| stmt_0 | StmtNode | assignment | 0x36c448 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c450 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36c450 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c450 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c450 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36c454 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36c454 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36c45c | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c460 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c464 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36c468 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x220, 8) | — | — |
| stmt_22 | StmtNode | load | 0x36c468 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c468 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c468 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_28 | StmtNode | call | 0x36c46c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c46c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c470 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c480 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_36 | StmtNode | call | 0x36c484 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000001b, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x36c484 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36c484 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36c488 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36c494 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36c498 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | return | 0x36c4a0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36c4a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36c4a0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c448 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 1 | 0x36c450 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x220, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x220, 8) | exact |
| 2 | 0x36c450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36c450 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36c450 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 5 | 0x36c454 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x36c454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 7 | 0x36c45c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 8 | 0x36c460 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x36c464 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 10 | 0x36c468 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x220, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x220, 8) | exact |
| 11 | 0x36c468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x36c468 | (unique, 0x10000043, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000043, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x36c468 | (unique, 0xc200, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8) | inferred |
| 14 | 0x36c46c | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x36c46c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x36c470 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 17 | 0x36c480 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 18 | 0x36c484 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x36c484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x36c484 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 21 | 0x36c488 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x4000, 4) | exact |
| 22 | 0x36c494 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 23 | 0x36c498 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 24 | 0x36c4a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x36c4a0 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 26 | 0x36c4a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36c42c\n0x36c4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c42c | 0x36c4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36c42c\n0x36c4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c42c | 0x36c4a3 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamGetSize["RwTextureStreamGetSize"]
    RwTextureStreamGetSize_caller["RwTextureStreamGetSize"]
    RwTextureStreamGetSize_caller --> RwTextureStreamGetSize
    None_callee[""]
    RwTextureStreamGetSize --->|"indirect"| None_callee
    None_callee[""]
    RwTextureStreamGetSize --->|"indirect"| None_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwTextureStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x328e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c454` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c46c` | Yes | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36c484` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457d8` | — | — | DATA | No | Yes |
| `0x328e5c` | RwTextureStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x8687c0` | — | — | INDIRECTION | No | Yes |
| `0x88e988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTextureStreamGetSize | — | WRITE | Yes | Yes |
