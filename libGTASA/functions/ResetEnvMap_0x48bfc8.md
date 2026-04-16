# Function: `ResetEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bfc8` |
| **Signature** | `void ResetEnvMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48bfc8` .. `0x48bff7` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:748
DWARF DIE: 4509f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bfc8
 * Signature: void ResetEnvMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ResetEnvMap @ 0x3280b0 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CustomBuildingDNPipeline.cpp:748
   DWARF DIE: 4509f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ResetEnvMap(void)

{
  emu_ResetEnvMap();
  if ((doPop & 1) != 0) {
    return;
  }
  emu_glPopMatrix();
  emu_glMatrixMode(0x1700);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48bfd0` | **CALL** | `` | `(ram, 0x3280b0, 8)` | Direct function call |
| 1 | `0x48bfd0` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48bfdc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x48bfdc` | **CBRANCH** | `` | `(ram, 0x48bfe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48bfdc` | **INT_AND** | `(unique, 0x10000023, 1)` | `(ram, 0x9eabec, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x48bfe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x48bfe4` | **COPY** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1)` | Direct copy/assignment of a value |
| 7 | `0x48bfe8` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 8 | `0x48bfe8` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48bff4` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 10 | `0x48bff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x48bff4` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48bff4` | **COPY** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bfc8 | — |
| block_1 | BlockNode | B1 | 0x48bfe8 | — |
| block_2 | BlockNode | B2 | 0x48bfe0 | — |
| stmt_0 | StmtNode | call | 0x48bfd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3280b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48bfd0 | 1 |
| expr_3 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48bfdc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x48bfdc | 3 |
| expr_7 | ExprNode | None (ram, 0x48bfe8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48bfdc | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 1) (ram, 0x9eabec, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x48bfe4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48bfe4 | 6 |
| expr_13 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1) | — | — |
| stmt_14 | StmtNode | call | 0x48bfe8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48bfe8 | 8 |
| expr_17 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | call | 0x48bff4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_20 | StmtNode | return | 0x48bff4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48bff4 | 11 |
| expr_23 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48bff4 | 12 |
| expr_25 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48bfd0 | (ram, 0x3280b0, 8)() |  | (ram, 0x3280b0, 8) | inferred |
| 1 | 0x48bfd0 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x8, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x8, 4) | inferred |
| 2 | 0x48bfdc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 3 | 0x48bfdc | if ((unique, 0x30c00, 1)) goto (ram, 0x48bfe8, 1) |  | (ram, 0x48bfe8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x48bfdc | (unique, 0x10000023, 1) = int_and((ram, 0x9eabec, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (ram, 0x9eabec, 1), (const, 0x1, 1) | inferred |
| 5 | 0x48bfe4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x48bfe4 | (ram, 0x9eabec, 1) = copy((ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1) | inferred |
| 7 | 0x48bfe8 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 8 | 0x48bfe8 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1c, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1c, 4) | inferred |
| 9 | 0x48bff4 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 10 | 0x48bff4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x48bff4 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x25, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x25, 4) | inferred |
| 12 | 0x48bff4 | (ram, 0x9eabec, 1) = copy((ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48bfc8\n0x48bfdc"]
    BB1["Block 1\n0x48bfe8\n0x48bff4"]
    BB2["Block 2\n0x48bfe0\n0x48bfe4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bfc8 | 0x48bfdc | 0 | 2 |
| 1 | 0x48bfe8 | 0x48bff4 | 1 | 0 |
| 2 | 0x48bfe0 | 0x48bfe4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48bfc8\n0x48bfdf"]
    BB1["Block 1\n0x48bfe0\n0x48bfe7"]
    BB2["Block 2\n0x48bfe8\n0x48bff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bfc8 | 0x48bfdf | 6 |
| 1 | 0x48bfe0 | 0x48bfe7 | 2 |
| 2 | 0x48bfe8 | 0x48bff7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3280b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ea00, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetEnvMap["ResetEnvMap"]
    ResetEnvMap_caller["ResetEnvMap"]
    ResetEnvMap_caller --> ResetEnvMap
    emu_ResetEnvMap_callee["emu_ResetEnvMap"]
    ResetEnvMap -->|"call"| emu_ResetEnvMap_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    ResetEnvMap -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    ResetEnvMap -->|"call"| emu_glMatrixMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetEnvMap` | `—` | `0x31bdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ResetEnvMap` | `—` | `0x3280b0` | `0x48bfd0` | No | Yes | emu_ResetEnvMap |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x48bfe8` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x48bff4` | No | Yes | emu_glMatrixMode |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef88` | — | — | DATA | No | Yes |
| `0x31bdbc` | ResetEnvMap | — | COMPUTED_CALL | Yes | Yes |
| `0x870488` | — | — | INDIRECTION | No | Yes |
| `0x8ae968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ResetEnvMap | — | WRITE | Yes | Yes |
