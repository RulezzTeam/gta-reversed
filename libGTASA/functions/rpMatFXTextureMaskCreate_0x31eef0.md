# Function: `_rpMatFXTextureMaskCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eef0` |
| **Signature** | `RwTexture * _rpMatFXTextureMaskCreate(RwTexture * baseTexture, RwTexture * maskTexture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eef0` .. `0x31eeff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eef0
 * Signature: RwTexture * _rpMatFXTextureMaskCreate(RwTexture * baseTexture, RwTexture * maskTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXTextureMaskCreate @ 0x3598cc | (global)
 * TYPE: RwTexture * | RwTexture
 */

RwTexture * _rpMatFXTextureMaskCreate(RwTexture *baseTexture,RwTexture *maskTexture)

{
  RwTexture *pRVar1;
  
  pRVar1 = _rpMatFXTextureMaskCreate(baseTexture,maskTexture);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| baseTexture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| maskTexture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| baseTexture | RwTexture * | 1 |
| maskTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| baseTexture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eef0 | — |
| stmt_0 | StmtNode | call | 0x31eefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eefc | (register, 0x4000, 8) = (ram, 0x3598cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31eefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eef0\n0x31eefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eef0 | 0x31eefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eef0\n0x31eeff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eef0 | 0x31eeff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | baseTexture | RwTexture * |
| parameter | maskTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3598cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXTextureMaskCreate["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_callee["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| _rpMatFXTextureMaskCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` | `0x31eefc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357894` | _rpMatFXSetupBumpMapTexture | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rpMatFXTextureMaskCreate | — | DATA | Yes | Yes |
