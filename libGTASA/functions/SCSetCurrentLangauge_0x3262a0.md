# Function: `SCSetCurrentLangauge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3262a0` |
| **Signature** | `void SCSetCurrentLangauge(char * lang)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3262a0` .. `0x3262af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3262a0
 * Signature: void SCSetCurrentLangauge(char * lang)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SCSetCurrentLangauge @ 0x4524f4 | (global)
 * TYPE: char * | char
 */

void SCSetCurrentLangauge(char *lang)

{
  SCSetCurrentLangauge(lang);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3262ac` | **CALL** | `` | `(ram, 0x4524f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3262ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lang | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lang | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3262a0 | — |
| stmt_0 | StmtNode | call | 0x3262ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4524f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3262ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3262ac | (ram, 0x4524f4, 8)((register, 0x4000, 8)) |  | (ram, 0x4524f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3262ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262a0\n0x3262ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3262a0 | 0x3262ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262a0\n0x3262af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3262a0 | 0x3262af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lang | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4524f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SCSetCurrentLangauge["SCSetCurrentLangauge"]
    SendLanguageToSC_caller["SendLanguageToSC"]
    SendLanguageToSC_caller --> SCSetCurrentLangauge
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SCSetCurrentLangauge -->|"call"| SCSetCurrentLangauge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendLanguageToSC` | `—` | `0x467b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SCSetCurrentLangauge` | `—` | `0x4524f4` | `0x3262ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467b50` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b60` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b6c` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b78` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b84` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b90` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b9c` | SendLanguageToSC | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | SCSetCurrentLangauge | — | DATA | Yes | Yes |
