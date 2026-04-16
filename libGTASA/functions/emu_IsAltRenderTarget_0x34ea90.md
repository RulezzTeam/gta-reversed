# Function: `emu_IsAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ea90` |
| **Signature** | `int emu_IsAltRenderTarget(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x34ea90` .. `0x34eabf` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:106
DWARF DIE: 50cfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ea90
 * Signature: int emu_IsAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:106
   DWARF DIE: 50cfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int emu_IsAltRenderTarget(void)

{
  return (uint)(!NoRenderTarget && backTarget != (RQRenderTarget *)0x0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eaa4` | **BOOL_NEGATE** | `(register, 0x108, 1)` | `(ram, 0x991010, 1)` | Boolean NOT (logical negation) |
| 1 | `0x34eab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x34eab8` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x1000000c, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x34eab8` | **BOOL_AND** | `(unique, 0x1000000c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 4 | `0x34eabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x34eabc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 6 | `0x34eabc` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 7 | `0x34eabc` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ea90 | — |
| stmt_0 | StmtNode | assignment | 0x34eaa4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x991010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34eab0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eab8 | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000000c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34eab8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x34eabc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34eabc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x24900, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34eabc | 6 |
| expr_13 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34eabc | 7 |
| expr_15 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eaa4 | (register, 0x108, 1) = bool_negate((ram, 0x991010, 1)) | (register, 0x108, 1) | (ram, 0x991010, 1) | inferred |
| 1 | 0x34eab0 | (register, 0x108, 1) = int_notequal((ram, 0x991018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x34eab8 | (unique, 0x24900, 4) = int_zext((unique, 0x1000000c, 1)) | (unique, 0x24900, 4) | (unique, 0x1000000c, 1) | inferred |
| 3 | 0x34eab8 | (unique, 0x1000000c, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000000c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x34eabc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x34eabc | (register, 0x4000, 4) = copy((unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x24900, 4) | inferred |
| 6 | 0x34eabc | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 7 | 0x34eabc | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ea90\n0x34eabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ea90 | 0x34eabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ea90\n0x34eabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ea90 | 0x34eabf | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_IsAltRenderTarget["emu_IsAltRenderTarget"]
    emu_IsAltRenderTarget_caller["emu_IsAltRenderTarget"]
    emu_IsAltRenderTarget_caller --> emu_IsAltRenderTarget
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2a0` | — | — | DATA | No | Yes |
| `0x31c3ec` | emu_IsAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x8676a0` | — | — | INDIRECTION | No | Yes |
| `0x88a730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_IsAltRenderTarget | — | DATA | Yes | Yes |
