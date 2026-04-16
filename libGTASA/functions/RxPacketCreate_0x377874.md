# Function: `RxPacketCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377874` |
| **Signature** | `RxPacket * RxPacketCreate(RxPipelineNode * self)` |
| **Return Type** | `RxPacket *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x377874` .. `0x3778ab` |

## Function Metadata

**Comment:**

p2core.cpp:783
DWARF DIE: 10407f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377874
 * Signature: RxPacket * RxPacketCreate(RxPipelineNode * self)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPacket * | RxPacket
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2core.cpp:783
   DWARF DIE: 10407f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPacket * RxPacketCreate(RxPipelineNode *self)

{
  RxPipeline *pRVar1;
  RxPacket *pRVar2;
  
                    /* Unresolved local var: RxPacket * createdPacket@[???] */
  pRVar1 = _rxExecCtxGlobal.pipeline;
  (_rxExecCtxGlobal.pipeline)->embeddedPacketState = rxPKST_INUSE;
  pRVar2 = pRVar1->embeddedPacket;
  pRVar2->inputToClusterSlot = self->inputToClusterSlot;
  pRVar2->slotsContinue = self->slotsContinue;
  pRVar2->slotClusterRefs = self->slotClusterRefs;
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377874` | **COPY** | `(unique, 0x10000040, 8)` | `(ram, 0x99a7a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x377884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 2 | `0x377884` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x377884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a7a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x377888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37788c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x37788c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x377890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 9 | `0x377890` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x377890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x377894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x377894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x377898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 14 | `0x377898` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x377898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37789c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x37789c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3778a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x3778a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 20 | `0x3778a4` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3778a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3778a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x3778a8` | **COPY** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | ? | — | 9 | 38 | 29 |
| pRVar1 | (unique, 0x10000040, 8) | ? | — | 32 | 39 | 7 |
| self | (register, 0x4000, 8) | ? | — | 33 | 37 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| self | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377874 | — |
| stmt_0 | StmtNode | assignment | 0x377874 | 0 |
| expr_1 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a7a8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x377884 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x377884 | 2 |
| expr_5 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377884 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a7a8, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | load | 0x377888 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377888 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37788c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37788c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | store | 0x377890 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x377890 | 9 |
| expr_19 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0xd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377890 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x377894 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x377894 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x377898 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377898 | 14 |
| expr_29 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377898 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x37789c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37789c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3778a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3778a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3778a4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x16, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3778a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3778a8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3778a8 | 23 |
| expr_47 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377874 | (unique, 0x10000040, 8) = copy((ram, 0x99a7a8, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a7a8, 8) | inferred |
| 1 | 0x377884 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 2 | 0x377884 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x7, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x7, 4) | inferred |
| 3 | 0x377884 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a7a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (ram, 0x99a7a8, 8), (const, 0x14, 8) | inferred |
| 4 | 0x377888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x377888 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x18, 8) | inferred |
| 6 | 0x37788c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x37788c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x377890 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 9 | 0x377890 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0xd, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0xd, 4) | inferred |
| 10 | 0x377890 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 11 | 0x377894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x377894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x377898 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 14 | 0x377898 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x11, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x11, 4) | inferred |
| 15 | 0x377898 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 16 | 0x37789c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x37789c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x3778a0 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x3778a4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 20 | 0x3778a4 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x16, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x16, 4) | inferred |
| 21 | 0x3778a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 22 | 0x3778a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3778a8 | (ram, 0x99a7a8, 8) = copy((ram, 0x99a7a8, 8)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x377874\n0x3778a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377874 | 0x3778a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x377874\n0x3778ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377874 | 0x3778ab | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868fe0` | — | — | INDIRECTION | No | Yes |
| `0x890988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RxPacketCreate | — | DATA | Yes | Yes |
