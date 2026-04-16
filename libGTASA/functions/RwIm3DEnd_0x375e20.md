# Function: `RwIm3DEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375e20` |
| **Signature** | `RwBool RwIm3DEnd(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x375e20` .. `0x375e6f` |

## Function Metadata

**Comment:**

baim3d.cpp:300
DWARF DIE: f8047
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375e20
 * Signature: RwBool RwIm3DEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baim3d.cpp:300
   DWARF DIE: f8047
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwIm3DEnd(void)

{
                    /* Unresolved local var: RwBool im3dactive@[???] */
  if (*(long *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78) != 0) {
    memset((void *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x70),0,0x78);
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375e34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x375e34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x375e3c` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (unique, 0x1000000a, 8)` | Integer addition |
| 3 | `0x375e3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x375e3c` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Integer addition |
| 5 | `0x375e3c` | **CAST** | `(unique, 0x1000001a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x375e3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 7 | `0x375e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x375e40` | **CBRANCH** | `` | `(ram, 0x375e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x375e4c` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (unique, 0x10000012, 8)` | Integer addition |
| 10 | `0x375e4c` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8), (const, 0x70, 8)` | Integer addition |
| 11 | `0x375e4c` | **CAST** | `(unique, 0x1000002a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x375e4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 13 | `0x375e58` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 14 | `0x375e58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x375e58` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x375e64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x375e64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x375e64` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 19 | `0x375e64` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 20 | `0x375e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x375e6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x375e6c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x375e6c` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375e20 | — |
| block_1 | BlockNode | B1 | 0x375e68 | — |
| block_2 | BlockNode | B2 | 0x375e44 | — |
| stmt_0 | StmtNode | assignment | 0x375e34 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x375e34 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x375e3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x375e3c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375e3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4048, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x375e3c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x375e3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x375e40 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x375e40 | 8 |
| expr_17 | ExprNode | None (ram, 0x375e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x375e4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (unique, 0x10000012, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x375e4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8), (const, 0x70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x375e4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x375e4c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | call | 0x375e58 | 13 |
| expr_27 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x375e58 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x375e58 | 15 |
| expr_31 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | return | 0x375e64 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x375e64 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x375e64 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x375e64 | 19 |
| expr_39 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_40 | StmtNode | return | 0x375e6c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x375e6c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x375e6c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x375e6c | 23 |
| expr_47 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375e34 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 1 | 0x375e34 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 2 | 0x375e3c | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (unique, 0x1000000a, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (unique, 0x1000000a, 8) | exact |
| 3 | 0x375e3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x375e3c | (unique, 0x1000000a, 8) = (register, 0x4048, 8) + (const, 0x78, 8) | (unique, 0x1000000a, 8) | (register, 0x4048, 8), (const, 0x78, 8) | exact |
| 5 | 0x375e3c | (unique, 0x1000001a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001a, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x375e3c | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 7 | 0x375e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x375e40 | if ((unique, 0x31600, 1)) goto (ram, 0x375e68, 1) |  | (ram, 0x375e68, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x375e4c | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (unique, 0x10000012, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (unique, 0x10000012, 8) | exact |
| 10 | 0x375e4c | (unique, 0x10000012, 8) = (register, 0x4048, 8) + (const, 0x70, 8) | (unique, 0x10000012, 8) | (register, 0x4048, 8), (const, 0x70, 8) | exact |
| 11 | 0x375e4c | (unique, 0x1000002a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002a, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x375e4c | (unique, 0x23700, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x23700, 8) | (unique, 0x10000032, 8) | inferred |
| 13 | 0x375e58 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x78, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 14 | 0x375e58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x375e58 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x2a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x375e64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x375e64 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x375e64 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x375e64 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 20 | 0x375e6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x375e6c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x375e6c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x375e6c | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x375e20\n0x375e40"]
    BB1["Block 1\n0x375e68\n0x375e6c"]
    BB2["Block 2\n0x375e44\n0x375e64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375e20 | 0x375e40 | 0 | 2 |
| 1 | 0x375e68 | 0x375e6c | 1 | 0 |
| 2 | 0x375e44 | 0x375e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x375e20\n0x375e43"]
    BB1["Block 1\n0x375e44\n0x375e67"]
    BB2["Block 2\n0x375e68\n0x375e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375e20 | 0x375e43 | 9 |
| 1 | 0x375e44 | 0x375e67 | 9 |
| 2 | 0x375e68 | 0x375e6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DEnd["RwIm3DEnd"]
    RwIm3DEnd_caller["RwIm3DEnd"]
    RwIm3DEnd_caller --> RwIm3DEnd
    memset_callee["memset"]
    RwIm3DEnd -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DEnd` | `—` | `0x31cbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x375e58` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6a0` | — | — | DATA | No | Yes |
| `0x31cbec` | RwIm3DEnd | — | COMPUTED_CALL | Yes | Yes |
| `0x868ed8` | — | — | INDIRECTION | No | Yes |
| `0x890560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm3DEnd | — | DATA | Yes | Yes |
