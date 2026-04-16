# Function: `GetTargetHeadRange`

> **Qualified Name:** `CWeaponInfo::GetTargetHeadRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3c0` |
| **Signature** | `float GetTargetHeadRange(CWeaponInfo * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3c0` .. `0x31b3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3c0
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: float GetTargetHeadRange(CWeaponInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTargetHeadRange @ 0x809c78 | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: float | float
 */

float __thiscall CWeaponInfo::GetTargetHeadRange(CWeaponInfo *this)

{
  float fVar1;
  
  fVar1 = GetTargetHeadRange(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x809c78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponInfo * | 1 |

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
| block_0 | BlockNode | B0 | 0x31b3c0 | — |
| stmt_0 | StmtNode | call | 0x31b3cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x809c78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3cc | (register, 0x5000, 4) = (ram, 0x809c78, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x809c78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b3cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3c0\n0x31b3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3c0 | 0x31b3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3c0\n0x31b3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3c0 | 0x31b3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809c78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTargetHeadRange["GetTargetHeadRange"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTargetHeadRange
    GetTargetHeadRange_callee["GetTargetHeadRange"]
    GetTargetHeadRange -->|"call"| GetTargetHeadRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTargetHeadRange` | `CWeaponInfo` | `0x809c78` | `0x31b3cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c23a8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWeaponInfo::GetTargetHeadRange | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

