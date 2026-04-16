# Function: `RpMatFXMaterialSetEnvMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319760` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial * material, RwReal coef)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319760` .. `0x31976f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319760
 * Signature: RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial * material, RwReal coef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialSetEnvMapCoefficient @ 0x35b330 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial *material,RwReal coef)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMatFXMaterialSetEnvMapCoefficient(material,coef);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31976c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35b330, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31976c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| coef | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| coef | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319760 | — |
| stmt_0 | StmtNode | call | 0x31976c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35b330, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31976c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31976c | (register, 0x4000, 8) = (ram, 0x35b330, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x35b330, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31976c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319760\n0x31976c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319760 | 0x31976c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319760\n0x31976f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319760 | 0x31976f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | coef | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35b330, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetEnvMapCoefficient["RpMatFXMaterialSetEnvMapCoefficient"]
    SetEnvironmentMapCB_caller["SetEnvironmentMapCB"]
    SetEnvironmentMapCB_caller --> RpMatFXMaterialSetEnvMapCoefficient
    SetEnvMapCoeffCB_caller["SetEnvMapCoeffCB"]
    SetEnvMapCoeffCB_caller --> RpMatFXMaterialSetEnvMapCoefficient
    RpMatFXMaterialSetEnvMapCoefficient_callee["RpMatFXMaterialSetEnvMapCoefficient"]
    RpMatFXMaterialSetEnvMapCoefficient -->|"call"| RpMatFXMaterialSetEnvMapCoefficient_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvironmentMapCB` | `CVehicleModelInfo` | `0x56083c` |
| `SetEnvMapCoeffCB` | `CVehicleModelInfo` | `0x5608b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialSetEnvMapCoefficient` | `—` | `0x35b330` | `0x31976c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560898` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5608ec` | CVehicleModelInfo::SetEnvMapCoeffCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpMatFXMaterialSetEnvMapCoefficient | — | DATA | Yes | Yes |
