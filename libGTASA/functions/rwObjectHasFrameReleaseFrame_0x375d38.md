# Function: `_rwObjectHasFrameReleaseFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375d38` |
| **Signature** | `void _rwObjectHasFrameReleaseFrame(void * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x375d38` .. `0x375d53` |

## Function Metadata

**Comment:**

batypehf.cpp:121
DWARF DIE: f59ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375d38
 * Signature: void _rwObjectHasFrameReleaseFrame(void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* batypehf.cpp:121
   DWARF DIE: f59ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwObjectHasFrameReleaseFrame(void *object)

{
                    /* Unresolved local var: RwObjectHasFrame * ohf@[DW_OP_reg0(x0)] */
  if (*(long *)((long)object + 8) != 0) {
    **(undefined8 **)((long)object + 0x18) = *(undefined8 *)((long)object + 0x10);
    *(undefined8 *)(*(long *)((long)object + 0x10) + 8) = *(undefined8 *)((long)object + 0x18);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375d38` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x375d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x375d38` | **CAST** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x375d38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 4 | `0x375d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x375d3c` | **CBRANCH** | `` | `(ram, 0x375d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x375d40` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x375d40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x375d40` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x375d40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x375d40` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x375d40` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 12 | `0x375d40` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x375d40` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 14 | `0x375d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 15 | `0x375d48` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Integer addition |
| 16 | `0x375d48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x375d48` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x18, 8)` | Integer addition |
| 18 | `0x375d48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x375d48` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x375d48` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 21 | `0x375d48` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x375d48` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 23 | `0x375d4c` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x375d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 25 | `0x375d4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 26 | `0x375d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 31 | 39 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375d38 | — |
| block_1 | BlockNode | B1 | 0x375d40 | — |
| block_2 | BlockNode | B2 | 0x375d50 | — |
| stmt_0 | StmtNode | assignment | 0x375d38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x375d38 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x375d38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x375d38 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375d3c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x375d3c | 5 |
| expr_11 | ExprNode | None (ram, 0x375d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x375d40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x375d40 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x375d40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x375d40 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x375d40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x375d40 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000019, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x375d40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x375d40 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000029, 8) | — | — |
| stmt_28 | StmtNode | store | 0x375d44 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x375d48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x375d48 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x375d48 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x375d48 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x375d48 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x375d48 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000039, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x375d48 | 21 |
| expr_43 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x375d48 | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000049, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x375d4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x375d4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x375d4c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8) | — | — |
| stmt_52 | StmtNode | return | 0x375d50 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375d38 | (unique, 0x10000009, 8) = (unique, 0x10000001, 8) + (const, 0x8, 8) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (const, 0x8, 8) | exact |
| 1 | 0x375d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x375d38 | (unique, 0x10000001, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x375d38 | (unique, 0xc200, 8) = cast((unique, 0x10000009, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8) | inferred |
| 4 | 0x375d3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x375d3c | if ((unique, 0x31600, 1)) goto (ram, 0x375d50, 1) |  | (ram, 0x375d50, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x375d40 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x10, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | exact |
| 7 | 0x375d40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x375d40 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x18, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x18, 8) | exact |
| 9 | 0x375d40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x375d40 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x375d40 | (unique, 0xef00, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xef00, 8) | (unique, 0x10000019, 8) | inferred |
| 12 | 0x375d40 | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x375d40 | (unique, 0x48500, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x48500, 8) | (unique, 0x10000029, 8) | inferred |
| 14 | 0x375d44 | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 15 | 0x375d48 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x10, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | exact |
| 16 | 0x375d48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x375d48 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x18, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x18, 8) | exact |
| 18 | 0x375d48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x375d48 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x375d48 | (unique, 0xef00, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xef00, 8) | (unique, 0x10000039, 8) | inferred |
| 21 | 0x375d48 | (unique, 0x10000041, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x375d48 | (unique, 0x48500, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x48500, 8) | (unique, 0x10000049, 8) | inferred |
| 23 | 0x375d4c | (unique, 0x10000051, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000051, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 24 | 0x375d4c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 25 | 0x375d4c | (unique, 0xc200, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8) | inferred |
| 26 | 0x375d50 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x375d38\n0x375d3c"]
    BB1["Block 1\n0x375d40\n0x375d4c"]
    BB2["Block 2\n0x375d50\n0x375d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375d38 | 0x375d3c | 0 | 2 |
| 1 | 0x375d40 | 0x375d4c | 1 | 1 |
| 2 | 0x375d50 | 0x375d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x375d38\n0x375d3f"]
    BB1["Block 1\n0x375d40\n0x375d4f"]
    BB2["Block 2\n0x375d50\n0x375d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375d38 | 0x375d3f | 2 |
| 1 | 0x375d40 | 0x375d4f | 4 |
| 2 | 0x375d50 | 0x375d53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwObjectHasFrameReleaseFrame["_rwObjectHasFrameReleaseFrame"]
    _rwObjectHasFrameReleaseFrame_caller["_rwObjectHasFrameReleaseFrame"]
    _rwObjectHasFrameReleaseFrame_caller --> _rwObjectHasFrameReleaseFrame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c08` | — | — | DATA | No | Yes |
| `0x3236bc` | _rwObjectHasFrameReleaseFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x868ec8` | — | — | INDIRECTION | No | Yes |
| `0x890528` | — | — | DATA | No | Yes |
