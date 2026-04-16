# Function: `GetWeaponReloadTime`

> **Qualified Name:** `CWeaponInfo::GetWeaponReloadTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b360` |
| **Signature** | `int32 GetWeaponReloadTime(CWeaponInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b360` .. `0x31b36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b360
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: int32 GetWeaponReloadTime(CWeaponInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponReloadTime @ 0x809c9c | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 __thiscall CWeaponInfo::GetWeaponReloadTime(CWeaponInfo *this)

{
  int32 iVar1;
  
  iVar1 = GetWeaponReloadTime(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x809c9c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b36c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b360 | — |
| stmt_0 | StmtNode | call | 0x31b36c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x809c9c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b36c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b36c | (register, 0x4000, 4) = (ram, 0x809c9c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x809c9c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b36c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b36c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b360\n0x31b36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b360 | 0x31b36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b360\n0x31b36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b360 | 0x31b36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809c9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponReloadTime["GetWeaponReloadTime"]
    FireFromCar_caller["FireFromCar"]
    FireFromCar_caller --> GetWeaponReloadTime
    Fire_caller["Fire"]
    Fire_caller --> GetWeaponReloadTime
    Update_caller["Update"]
    Update_caller --> GetWeaponReloadTime
    GetWeaponReloadTime_callee["GetWeaponReloadTime"]
    GetWeaponReloadTime -->|"call"| GetWeaponReloadTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireFromCar` | `CWeapon` | `0x8042d4` |
| `Fire` | `CWeapon` | `0x800c64` |
| `Update` | `CWeapon` | `0x807730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x809c9c` | `0x31b36c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x801394` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8013e0` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804408` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807aa8` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWeaponInfo::GetWeaponReloadTime | CWeaponInfo | DATA | Yes | Yes |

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

