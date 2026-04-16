# Function: `PointGunInDirection`

> **Qualified Name:** `CPedIK::PointGunInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a20` |
| **Signature** | `bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool bRollPitch, float fBlendAmount)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a20` .. `0x323a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a20
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool bRollPitch, float fBlendAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PointGunInDirection @ 0x6b46d4 | CPedIK
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPedIK * | CPedIK
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPedIK::PointGunInDirection(CPedIK *this,float yaw,float pitch,bool bRollPitch,float fBlendAmount)

{
  bool bVar1;
  
  bVar1 = PointGunInDirection(this,yaw,pitch,bRollPitch,fBlendAmount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x323a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x323a2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pitch | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| yaw | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| bRollPitch | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pitch | float | 1 |
| yaw | float | 1 |
| fBlendAmount | float | 1 |
| bRollPitch | bool | 1 |
| this | CPedIK * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a20 | — |
| stmt_0 | StmtNode | call | 0x323a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x323a2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a2c | (register, 0x4000, 1) = (ram, 0x6b46d4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 1), (register, 0x5040, 4)) | (register, 0x4000, 1) | (ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x323a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x323a2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a20\n0x323a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a20 | 0x323a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a20\n0x323a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a20 | 0x323a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pitch | float |
| parameter | yaw | float |
| parameter | fBlendAmount | float |
| parameter | bRollPitch | bool |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b46d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PointGunInDirection["PointGunInDirection"]
    AimGun_caller["AimGun"]
    AimGun_caller --> PointGunInDirection
    AimGun_caller["AimGun"]
    AimGun_caller --> PointGunInDirection
    PointGunInDirection_callee["PointGunInDirection"]
    PointGunInDirection -->|"call"| PointGunInDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` | `0x323a2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df500` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e99e8` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedIK::PointGunInDirection | CPedIK | DATA | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

