# Function: `ThisVehicleShouldBeKilledForFrenzy`

> **Qualified Name:** `CDarkel::ThisVehicleShouldBeKilledForFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b80` |
| **Signature** | `bool ThisVehicleShouldBeKilledForFrenzy(CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b80` .. `0x322b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b80
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool ThisVehicleShouldBeKilledForFrenzy(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ThisVehicleShouldBeKilledForFrenzy @ 0x4c9770 | CDarkel
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CDarkel::ThisVehicleShouldBeKilledForFrenzy(CVehicle *pVeh)

{
  bool bVar1;
  
  bVar1 = ThisVehicleShouldBeKilledForFrenzy(pVeh);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c9770, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322b8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pVeh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b80 | — |
| stmt_0 | StmtNode | call | 0x322b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4c9770, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322b8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b8c | (register, 0x4000, 1) = (ram, 0x4c9770, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4c9770, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322b8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322b8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b80\n0x322b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b80 | 0x322b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b80\n0x322b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b80 | 0x322b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9770, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisVehicleShouldBeKilledForFrenzy["ThisVehicleShouldBeKilledForFrenzy"]
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> ThisVehicleShouldBeKilledForFrenzy
    ThisVehicleShouldBeKilledForFrenzy_callee["ThisVehicleShouldBeKilledForFrenzy"]
    ThisVehicleShouldBeKilledForFrenzy -->|"call"| ThisVehicleShouldBeKilledForFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ThisVehicleShouldBeKilledForFrenzy` | `CDarkel` | `0x4c9770` | `0x322b8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x808974` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

