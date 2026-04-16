# Function: `GetLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ce7c` |
| **Signature** | `EmuLight * GetLight(uint index)` |
| **Return Type** | `EmuLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x34ce7c` .. `0x34ce8f` |

## Function Metadata

**Comment:**

EmuLighting.cpp:56
DWARF DIE: 43cd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ce7c
 * Signature: EmuLight * GetLight(uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 */

/* EmuLighting.cpp:56
   DWARF DIE: 43cd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EmuLight * GetLight(uint index)

{
  return EmulatorLights + index;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ce88` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x34ce88` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34ce88` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x34ce8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ce7c | — |
| stmt_0 | StmtNode | assignment | 0x34ce88 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ce88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ce88 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x34ce8c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ce88 | (unique, 0x83300, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x83300, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x34ce88 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 2 | 0x34ce88 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x6c, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x6c, 8) | inferred |
| 3 | 0x34ce8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce7c\n0x34ce8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ce7c | 0x34ce8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce7c\n0x34ce8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ce7c | 0x34ce8f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLight["GetLight"]
    GetLight_caller["GetLight"]
    GetLight_caller --> GetLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLight` | `—` | `0x31e0f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940128` | — | — | DATA | No | Yes |
| `0x31e0fc` | GetLight | — | COMPUTED_CALL | Yes | Yes |
| `0x867538` | — | — | INDIRECTION | No | Yes |
| `0x88a1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | GetLight | — | DATA | Yes | Yes |
