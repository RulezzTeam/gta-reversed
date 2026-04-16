# Function: `emu_DisableAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d804` |
| **Signature** | `void emu_DisableAlphaModulate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x34d804` .. `0x34d833` |

## Function Metadata

**Comment:**

EmuLighting.cpp:322
DWARF DIE: 44869
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d804
 * Signature: void emu_DisableAlphaModulate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:322
   DWARF DIE: 44869
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_DisableAlphaModulate(void)

{
  int iVar1;
  
  iVar1 = alphaStack;
  alphaStack = alphaStack + -1;
  if (alphaStack == 0 || iVar1 < 1) {
    curShaderStateFlags = curShaderStateFlags & 0xfffffffb;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d804` | **COPY** | `(unique, 0x10000007, 4)` | `(ram, 0x990778, 4)` | Direct copy/assignment of a value |
| 1 | `0x34d810` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(ram, 0x990778, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2 | `0x34d810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34d814` | **COPY** | `(ram, 0x990778, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 4 | `0x34d818` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(unique, 0x10000007, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x34d818` | **CBRANCH** | `` | `(ram, 0x34d830, 1), (unique, 0x10000004, 1)` | Conditional branch based on boolean condition |
| 6 | `0x34d818` | **BOOL_OR** | `(unique, 0x10000004, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 7 | `0x34d828` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 8 | `0x34d830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x34d830` | **COPY** | `(ram, 0x990778, 4)` | `(ram, 0x990778, 4)` | Direct copy/assignment of a value |
| 10 | `0x34d830` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 11 | `0x34d830` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x10000007, 4) | ? | — | 20 | 58 | 38 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d804 | — |
| block_1 | BlockNode | B1 | 0x34d81c | — |
| block_2 | BlockNode | B2 | 0x34d830 | — |
| stmt_0 | StmtNode | assignment | 0x34d804 | 0 |
| expr_1 | ExprNode | (unique, 0x10000007, 4) (ram, 0x990778, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d810 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (ram, 0x990778, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d810 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d814 | 3 |
| expr_7 | ExprNode | (ram, 0x990778, 4) (unique, 0x7a800, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d818 | 4 |
| expr_9 | ExprNode | (unique, 0x2600, 1) (unique, 0x10000007, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x34d818 | 5 |
| expr_11 | ExprNode | None (ram, 0x34d830, 1), (unique, 0x10000004, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d818 | 6 |
| expr_13 | ExprNode | (unique, 0x10000004, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d828 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_16 | StmtNode | return | 0x34d830 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d830 | 9 |
| expr_19 | ExprNode | (ram, 0x990778, 4) (ram, 0x990778, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d830 | 10 |
| expr_21 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d830 | 11 |
| expr_23 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d804 | (unique, 0x10000007, 4) = copy((ram, 0x990778, 4)) | (unique, 0x10000007, 4) | (ram, 0x990778, 4) | inferred |
| 1 | 0x34d810 | (unique, 0x7a800, 4) = (ram, 0x990778, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (ram, 0x990778, 4), (const, 0xffffffff, 4) | exact |
| 2 | 0x34d810 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34d814 | (ram, 0x990778, 4) = copy((unique, 0x7a800, 4)) | (ram, 0x990778, 4) | (unique, 0x7a800, 4) | inferred |
| 4 | 0x34d818 | (unique, 0x2600, 1) = int_sless((unique, 0x10000007, 4), (const, 0x1, 4)) | (unique, 0x2600, 1) | (unique, 0x10000007, 4), (const, 0x1, 4) | inferred |
| 5 | 0x34d818 | if ((unique, 0x10000004, 1)) goto (ram, 0x34d830, 1) |  | (ram, 0x34d830, 1), (unique, 0x10000004, 1) | inferred |
| 6 | 0x34d818 | (unique, 0x10000004, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x10000004, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 7 | 0x34d828 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffffb, 4) | inferred |
| 8 | 0x34d830 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x34d830 | (ram, 0x990778, 4) = copy((ram, 0x990778, 4)) | (ram, 0x990778, 4) | (ram, 0x990778, 4) | inferred |
| 10 | 0x34d830 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 11 | 0x34d830 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d804\n0x34d818"]
    BB1["Block 1\n0x34d81c\n0x34d82c"]
    BB2["Block 2\n0x34d830\n0x34d830"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d804 | 0x34d818 | 0 | 2 |
| 1 | 0x34d81c | 0x34d82c | 1 | 1 |
| 2 | 0x34d830 | 0x34d830 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d804\n0x34d81b"]
    BB1["Block 1\n0x34d81c\n0x34d82f"]
    BB2["Block 2\n0x34d830\n0x34d833"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d804 | 0x34d81b | 6 |
| 1 | 0x34d81c | 0x34d82f | 5 |
| 2 | 0x34d830 | 0x34d833 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DisableAlphaModulate["emu_DisableAlphaModulate"]
    emu_DisableAlphaModulate_caller["emu_DisableAlphaModulate"]
    emu_DisableAlphaModulate_caller --> emu_DisableAlphaModulate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407a0` | — | — | DATA | No | Yes |
| `0x31edec` | emu_DisableAlphaModulate | — | COMPUTED_CALL | Yes | Yes |
| `0x8675c0` | — | — | INDIRECTION | No | Yes |
| `0x88a3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | emu_DisableAlphaModulate | — | DATA | Yes | Yes |
