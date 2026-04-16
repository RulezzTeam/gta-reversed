# Function: `RwTexDictionaryRemoveTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329380` |
| **Signature** | `RwTexture * RwTexDictionaryRemoveTexture(RwTexture * texture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329380` .. `0x32938f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329380
 * Signature: RwTexture * RwTexDictionaryRemoveTexture(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryRemoveTexture @ 0x37415c | (global)
 * TYPE: RwTexture * | RwTexture
 */

RwTexture * RwTexDictionaryRemoveTexture(RwTexture *texture)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTexDictionaryRemoveTexture(texture);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32938c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37415c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32938c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329380 | — |
| stmt_0 | StmtNode | call | 0x32938c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37415c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32938c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32938c | (register, 0x4000, 8) = (ram, 0x37415c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37415c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32938c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329380\n0x32938c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329380 | 0x32938c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329380\n0x32938f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329380 | 0x32938f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37415c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryRemoveTexture["RwTexDictionaryRemoveTexture"]
    RemoveTexturesCB_caller["RemoveTexturesCB"]
    RemoveTexturesCB_caller --> RwTexDictionaryRemoveTexture
    RemoveIfRefCountIsGreaterThanOne_caller["RemoveIfRefCountIsGreaterThanOne"]
    RemoveIfRefCountIsGreaterThanOne_caller --> RwTexDictionaryRemoveTexture
    RwTexDictionaryRemoveTexture_callee["RwTexDictionaryRemoveTexture"]
    RwTexDictionaryRemoveTexture -->|"call"| RwTexDictionaryRemoveTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTexturesCB` | `—` | `0x642c6c` |
| `RemoveIfRefCountIsGreaterThanOne` | `—` | `0x7f90f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryRemoveTexture` | `—` | `0x37415c` | `0x32938c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642c7c` | RemoveTexturesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f911c` | RemoveIfRefCountIsGreaterThanOne | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwTexDictionaryRemoveTexture | — | DATA | Yes | Yes |
