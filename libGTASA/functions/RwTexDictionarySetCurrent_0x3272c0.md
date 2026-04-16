# Function: `RwTexDictionarySetCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3272c0` |
| **Signature** | `RwTexDictionary * RwTexDictionarySetCurrent(RwTexDictionary * dict)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3272c0` .. `0x3272cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3272c0
 * Signature: RwTexDictionary * RwTexDictionarySetCurrent(RwTexDictionary * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionarySetCurrent @ 0x37425c | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

RwTexDictionary * RwTexDictionarySetCurrent(RwTexDictionary *dict)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionarySetCurrent(dict);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3272cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37425c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3272cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexDictionary * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3272c0 | — |
| stmt_0 | StmtNode | call | 0x3272cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37425c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3272cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3272cc | (register, 0x4000, 8) = (ram, 0x37425c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37425c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3272cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272c0\n0x3272cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3272c0 | 0x3272cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272c0\n0x3272cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3272c0 | 0x3272cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37425c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionarySetCurrent["RwTexDictionarySetCurrent"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RwTexDictionarySetCurrent
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> RwTexDictionarySetCurrent
    RwTexDictionarySetCurrent_callee["RwTexDictionarySetCurrent"]
    RwTexDictionarySetCurrent -->|"call"| RwTexDictionarySetCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionarySetCurrent` | `—` | `0x37425c` | `0x3272cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642b38` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d30` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651da8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6521e8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwTexDictionarySetCurrent | — | DATA | Yes | Yes |
