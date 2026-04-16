# Function: `FrameInitCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b008` |
| **Signature** | `void FrameInitCBnonskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x56b008` .. `0x56b02b` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:341
DWARF DIE: 85d5e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56b008
 * Signature: void FrameInitCBnonskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: undefined8 | undefined8
 * TYPE: RwFrame * | RwFrame
 */

/* RpAnimBlendClump.cpp:341
   DWARF DIE: 85d5e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FrameInitCBnonskin(AnimBlendFrameData *pFrameData,void *pData)

{
  RwFrame *pRVar1;
  undefined8 uVar2;
  
  pRVar1 = (pFrameData->field_2).pFrame;
  pFrameData->Flags = '\0';
  (pFrameData->field_1).posn.z = (pRVar1->modelling).pos.z;
  uVar2 = *(undefined8 *)&(pRVar1->modelling).pos;
  pFrameData->boneTag = -1;
  *(undefined8 *)&pFrameData->field_1 = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56b008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 1 | `0x56b008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56b008` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x56b00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x56b00c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56b010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x56b010` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56b010` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56b010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56b014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x56b014` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56b014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56b014` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x56b018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 14 | `0x56b018` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56b018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56b018` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 17 | `0x56b020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x56b020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56b024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8)` | Store value to memory address |
| 20 | `0x56b024` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56b024` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x56b028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pFrameData | (register, 0x4000, 8) | ? | — | 25 | 34 | 9 |
| uVar2 | (register, 0x4040, 8) | ? | — | 12 | 18 | 6 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 1 | 31 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56b008 | — |
| stmt_0 | StmtNode | load | 0x56b008 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56b008 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56b008 | 2 |
| expr_5 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x56b00c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56b00c | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56b010 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56b010 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56b010 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000010, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56b010 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x56b014 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56b014 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56b014 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56b014 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x56b018 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56b018 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56b018 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56b018 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | store | 0x56b020 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56b020 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56b024 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56b024 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56b024 | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | return | 0x56b028 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56b008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 1 | 0x56b008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56b008 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x56b00c | *((unique, 0x10000008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | exact |
| 4 | 0x56b00c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56b010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x56b010 | (unique, 0x10000010, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x56b010 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x30, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000010, 8), (const, 0x30, 8) | inferred |
| 8 | 0x56b010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 9 | 0x56b014 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x56b014 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x56b014 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 12 | 0x56b014 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 4)) | (unique, 0x10000080, 8) | (unique, 0x10000020, 8), (const, 0x0, 4) | inferred |
| 13 | 0x56b018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 14 | 0x56b018 | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 15 | 0x56b018 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x30, 8) | inferred |
| 16 | 0x56b018 | (unique, 0x10000088, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000088, 8) | (unique, 0xc200, 8) | inferred |
| 17 | 0x56b020 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x56b020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x56b024 | *((unique, 0x10000090, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8) | exact |
| 20 | 0x56b024 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x56b024 | (unique, 0x10000090, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000090, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x56b028 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56b008\n0x56b028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b008 | 0x56b028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56b008\n0x56b02b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56b008 | 0x56b02b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8761d8` | — | — | INDIRECTION | No | Yes |
| `0x8c64d0` | — | — | DATA | No | Yes |
| `0x56a93c` | RpAnimBlendClumpInit | — | PARAM | No | Yes |
