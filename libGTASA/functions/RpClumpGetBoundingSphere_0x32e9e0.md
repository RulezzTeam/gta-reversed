# Function: `RpClumpGetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e9e0` |
| **Signature** | `RpClump * RpClumpGetBoundingSphere(RpClump * pClump, RwSphere * pSphere, bool bUseLTM)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e9e0` .. `0x32e9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e9e0
 * Signature: RpClump * RpClumpGetBoundingSphere(RpClump * pClump, RwSphere * pSphere, bool bUseLTM)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpGetBoundingSphere @ 0x7f51f8 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwSphere * | RwSphere
 * TYPE: bool | bool
 */

RpClump * RpClumpGetBoundingSphere(RpClump *pClump,RwSphere *pSphere,bool bUseLTM)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpGetBoundingSphere(pClump,pSphere,bUseLTM);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f51f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pSphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUseLTM | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSphere | RwSphere * | 1 |
| pClump | RpClump * | 1 |
| bUseLTM | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e9e0 | — |
| stmt_0 | StmtNode | call | 0x32e9ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f51f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e9ec | (register, 0x4000, 8) = (ram, 0x7f51f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x7f51f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e9ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9e0\n0x32e9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e9e0 | 0x32e9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9e0\n0x32e9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e9e0 | 0x32e9ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSphere | RwSphere * |
| parameter | pClump | RpClump * |
| parameter | bUseLTM | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f51f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGetBoundingSphere["RpClumpGetBoundingSphere"]
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RpClumpGetBoundingSphere
    RpClumpGetBoundingSphere_callee["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere -->|"call"| RpClumpGetBoundingSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpGetBoundingSphere` | `—` | `0x7f51f8` | `0x32e9ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dc460` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RpClumpGetBoundingSphere | — | DATA | Yes | Yes |
