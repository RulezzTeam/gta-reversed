# Function: `RpMatFXMaterialSetUVTransformMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d7d0` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetUVTransformMatrices(RpMaterial * material, RwMatrix * baseTransform, RwMatrix * dualTransform)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d7d0` .. `0x31d7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d7d0
 * Signature: RpMaterial * RpMatFXMaterialSetUVTransformMatrices(RpMaterial * material, RwMatrix * baseTransform, RwMatrix * dualTransform)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialSetUVTransformMatrices @ 0x35b700 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpMaterial * | RpMaterial
 */

RpMaterial *
RpMatFXMaterialSetUVTransformMatrices
          (RpMaterial *material,RwMatrix *baseTransform,RwMatrix *dualTransform)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMatFXMaterialSetUVTransformMatrices(material,baseTransform,dualTransform);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35b700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dualTransform | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| baseTransform | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dualTransform | RwMatrix * | 1 |
| material | RpMaterial * | 1 |
| baseTransform | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d7d0 | — |
| stmt_0 | StmtNode | call | 0x31d7dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35b700, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d7dc | (register, 0x4000, 8) = (ram, 0x35b700, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x35b700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d7dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d7d0\n0x31d7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d7d0 | 0x31d7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d7d0\n0x31d7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d7d0 | 0x31d7df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dualTransform | RwMatrix * |
| parameter | material | RpMaterial * |
| parameter | baseTransform | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35b700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetUVTransformMatrices["RpMatFXMaterialSetUVTransformMatrices"]
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RpMatFXMaterialSetUVTransformMatrices
    RpMatFXMaterialSetUVTransformMatrices_callee["RpMatFXMaterialSetUVTransformMatrices"]
    RpMatFXMaterialSetUVTransformMatrices -->|"call"| RpMatFXMaterialSetUVTransformMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x35f2fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialSetUVTransformMatrices` | `—` | `0x35b700` | `0x31d7dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35f554` | RpMaterialUVAnimApplyUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpMatFXMaterialSetUVTransformMatrices | — | DATA | Yes | Yes |
