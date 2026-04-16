# Function: `RpMaterialUVAnimAddAnimTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc60` |
| **Signature** | `RpMaterial * RpMaterialUVAnimAddAnimTime(RpMaterial * material, RwReal deltaTime)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc60` .. `0x32cc6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc60
 * Signature: RpMaterial * RpMaterialUVAnimAddAnimTime(RpMaterial * material, RwReal deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialUVAnimAddAnimTime @ 0x35f840 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpMaterial * | RpMaterial
 */

RpMaterial * RpMaterialUVAnimAddAnimTime(RpMaterial *material,RwReal deltaTime)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMaterialUVAnimAddAnimTime(material,deltaTime);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35f840, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32cc6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | typedef RwReal float | 1 |
| material | RpMaterial * | 1 |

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
| block_0 | BlockNode | B0 | 0x32cc60 | — |
| stmt_0 | StmtNode | call | 0x32cc6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35f840, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cc6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc6c | (register, 0x4000, 8) = (ram, 0x35f840, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x35f840, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32cc6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc60\n0x32cc6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc60 | 0x32cc6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc60\n0x32cc6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc60 | 0x32cc6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | typedef RwReal float |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35f840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialUVAnimAddAnimTime["RpMaterialUVAnimAddAnimTime"]
    MaterialUpdateUVAnimCB_caller["MaterialUpdateUVAnimCB"]
    MaterialUpdateUVAnimCB_caller --> RpMaterialUVAnimAddAnimTime
    RpMaterialUVAnimAddAnimTime_callee["RpMaterialUVAnimAddAnimTime"]
    RpMaterialUVAnimAddAnimTime -->|"call"| RpMaterialUVAnimAddAnimTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MaterialUpdateUVAnimCB` | `—` | `0x5cbd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialUVAnimAddAnimTime` | `—` | `0x35f840` | `0x32cc6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cbda4` | MaterialUpdateUVAnimCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpMaterialUVAnimAddAnimTime | — | DATA | Yes | Yes |
