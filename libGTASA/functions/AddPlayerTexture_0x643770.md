# Function: `AddPlayerTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643770` |
| **Signature** | `void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture * pTexture)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x643770` .. `0x643773` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:869
DWARF DIE: bce9d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643770
 * Signature: void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture * pTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryAddTexture @ 0x374120 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* ClothesBuilder.cpp:869
   DWARF DIE: bce9d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AddPlayerTexture(RwTexDictionary *pTargetTxd,RwTexture *pTexture)

{
  RwTexDictionaryAddTexture(pTargetTxd,pTexture);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32beec` | **CALL** | `` | `(ram, 0x374120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32beec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexture | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| pTargetTxd | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexture | RwTexture * | 1 |
| pTargetTxd | RwTexDictionary * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bee0 | — |
| stmt_0 | StmtNode | call | 0x32beec | 0 |
| expr_1 | ExprNode | None (ram, 0x374120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32beec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32beec | (ram, 0x374120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x374120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32beec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bee0\n0x643770"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bee0 | 0x643770 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x643770\n0x643773"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643770 | 0x643773 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexture | RwTexture * |
| parameter | pTargetTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x374120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPlayerTexture["AddPlayerTexture"]
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    AddPlayerTexture -->|"call"| RwTexDictionaryAddTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryAddTexture` | `—` | `0x374120` | `0x32beec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b078` | — | — | INDIRECTION | No | Yes |
| `0x8dae10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32bee0` | RwTexDictionaryAddTexture | AddPlayerTexture | — | UNCONDITIONAL_JUMP | No | Yes |
