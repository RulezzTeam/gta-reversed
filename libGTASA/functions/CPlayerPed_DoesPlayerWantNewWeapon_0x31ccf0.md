# Function: `DoesPlayerWantNewWeapon`

> **Qualified Name:** `CPlayerPed::DoesPlayerWantNewWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ccf0` |
| **Signature** | `bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon, bool bInCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ccf0` .. `0x31ccff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ccf0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool DoesPlayerWantNewWeapon(CPlayerPed * this, eWeaponType newWeapon, bool bInCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesPlayerWantNewWeapon @ 0x6c4204 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPlayerPed::DoesPlayerWantNewWeapon(CPlayerPed *this,eWeaponType newWeapon,bool bInCar)

{
  bool bVar1;
  
  bVar1 = DoesPlayerWantNewWeapon(this,newWeapon,bInCar);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ccfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c4204, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ccfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ccfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| newWeapon | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bInCar | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| newWeapon | eWeaponType | 1 |
| bInCar | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ccf0 | — |
| stmt_0 | StmtNode | call | 0x31ccfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6c4204, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ccfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ccfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ccfc | (register, 0x4000, 1) = (ram, 0x6c4204, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x6c4204, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ccfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ccfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ccf0\n0x31ccfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ccf0 | 0x31ccfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ccf0\n0x31ccff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ccf0 | 0x31ccff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | newWeapon | eWeaponType |
| parameter | bInCar | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c4204, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesPlayerWantNewWeapon["DoesPlayerWantNewWeapon"]
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> DoesPlayerWantNewWeapon
    Update_caller["Update"]
    Update_caller --> DoesPlayerWantNewWeapon
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> DoesPlayerWantNewWeapon
    DoesPlayerWantNewWeapon_callee["DoesPlayerWantNewWeapon"]
    DoesPlayerWantNewWeapon -->|"call"| DoesPlayerWantNewWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x6c4204` | `0x31ccfc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a84c4` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8514` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e59e8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e58a4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a83f4` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
