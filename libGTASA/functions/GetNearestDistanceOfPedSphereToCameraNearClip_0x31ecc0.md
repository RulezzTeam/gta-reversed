# Function: `GetNearestDistanceOfPedSphereToCameraNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ecc0` |
| **Signature** | `float GetNearestDistanceOfPedSphereToCameraNearClip(CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ecc0` .. `0x31eccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ecc0
 * Signature: float GetNearestDistanceOfPedSphereToCameraNearClip(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNearestDistanceOfPedSphereToCameraNearClip @ 0x5c0218 | (global)
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float GetNearestDistanceOfPedSphereToCameraNearClip(CPed *pPed)

{
  float fVar1;
  
  fVar1 = GetNearestDistanceOfPedSphereToCameraNearClip(pPed);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eccc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5c0218, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31eccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ecc0 | — |
| stmt_0 | StmtNode | call | 0x31eccc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5c0218, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31eccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eccc | (register, 0x5000, 4) = (ram, 0x5c0218, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x5c0218, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31eccc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecc0\n0x31eccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ecc0 | 0x31eccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecc0\n0x31eccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ecc0 | 0x31eccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c0218, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestDistanceOfPedSphereToCameraNearClip["GetNearestDistanceOfPedSphereToCameraNearClip"]
    CheckCameraCollisionPeds_caller["CheckCameraCollisionPeds"]
    CheckCameraCollisionPeds_caller --> GetNearestDistanceOfPedSphereToCameraNearClip
    GetNearestDistanceOfPedSphereToCameraNearClip_callee["GetNearestDistanceOfPedSphereToCameraNearClip"]
    GetNearestDistanceOfPedSphereToCameraNearClip -->|"call"| GetNearestDistanceOfPedSphereToCameraNearClip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNearestDistanceOfPedSphereToCameraNearClip` | `—` | `0x5c0218` | `0x31eccc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a232c` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | GetNearestDistanceOfPedSphereToCameraNearClip | — | DATA | Yes | Yes |
