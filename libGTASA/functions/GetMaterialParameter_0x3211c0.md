# Function: `GetMaterialParameter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211c0` |
| **Signature** | `RQVector * GetMaterialParameter(GLenum value)` |
| **Return Type** | `RQVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211c0` .. `0x3211cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211c0
 * Signature: RQVector * GetMaterialParameter(GLenum value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMaterialParameter @ 0x34cddc | (global)
 * TYPE: RQVector * | RQVector
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

RQVector * GetMaterialParameter(GLenum value)

{
  RQVector *pRVar1;
  
  pRVar1 = GetMaterialParameter(value);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34cddc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3211cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| value | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RQVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211c0 | — |
| stmt_0 | StmtNode | call | 0x3211cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34cddc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3211cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211cc | (register, 0x4000, 8) = (ram, 0x34cddc, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x34cddc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3211cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211c0\n0x3211cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211c0 | 0x3211cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211c0\n0x3211cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211c0 | 0x3211cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cddc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaterialParameter["GetMaterialParameter"]
    Select_caller["Select"]
    Select_caller --> GetMaterialParameter
    GetMaterialParameter_callee["GetMaterialParameter"]
    GetMaterialParameter -->|"call"| GetMaterialParameter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMaterialParameter` | `—` | `0x34cddc` | `0x3211cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353bd8` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353c00` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353c34` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | GetMaterialParameter | — | DATA | Yes | Yes |
