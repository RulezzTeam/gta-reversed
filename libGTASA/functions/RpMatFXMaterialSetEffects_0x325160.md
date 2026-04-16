# Function: `RpMatFXMaterialSetEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325160` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetEffects(RpMaterial * material, RpMatFXMaterialFlags flags)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325160` .. `0x32516f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325160
 * Signature: RpMaterial * RpMatFXMaterialSetEffects(RpMaterial * material, RpMatFXMaterialFlags flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialSetEffects @ 0x35ab9c | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */

RpMaterial * RpMatFXMaterialSetEffects(RpMaterial *material,RpMatFXMaterialFlags flags)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMatFXMaterialSetEffects(material,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32516c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35ab9c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32516c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| flags | RpMatFXMaterialFlags | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325160 | — |
| stmt_0 | StmtNode | call | 0x32516c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35ab9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32516c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32516c | (register, 0x4000, 8) = (ram, 0x35ab9c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x35ab9c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32516c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325160\n0x32516c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325160 | 0x32516c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325160\n0x32516f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325160 | 0x32516f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | flags | RpMatFXMaterialFlags |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35ab9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetEffects["RpMatFXMaterialSetEffects"]
    SetEnvironmentMapCB_caller["SetEnvironmentMapCB"]
    SetEnvironmentMapCB_caller --> RpMatFXMaterialSetEffects
    DisableMatFx_caller["DisableMatFx"]
    DisableMatFx_caller --> RpMatFXMaterialSetEffects
    RpMatFXMaterialSetEffects_callee["RpMatFXMaterialSetEffects"]
    RpMatFXMaterialSetEffects -->|"call"| RpMatFXMaterialSetEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvironmentMapCB` | `CVehicleModelInfo` | `0x56083c` |
| `DisableMatFx` | `—` | `0x773b6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` | `0x32516c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5608a4` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773b80` | DisableMatFx | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpMatFXMaterialSetEffects | — | DATA | Yes | Yes |
