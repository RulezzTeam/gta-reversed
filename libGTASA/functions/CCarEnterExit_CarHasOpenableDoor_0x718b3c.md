# Function: `CarHasOpenableDoor`

> **Qualified Name:** `CCarEnterExit::CarHasOpenableDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718b3c` |
| **Signature** | `bool CarHasOpenableDoor(CVehicle * vehicle, int iDoor, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x718b3c` .. `0x718b5b` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1076
DWARF DIE: f3f613
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718b3c
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool CarHasOpenableDoor(CVehicle * vehicle, int iDoor, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1076
   DWARF DIE: f3f613
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::CarHasOpenableDoor(CVehicle *vehicle,int iDoor,CPed *ped)

{
  Bool8 BVar1;
  
  BVar1 = CVehicle::CanPedOpenLocks(vehicle,ped);
  return BVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718b48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x718b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x718b58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x718b58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 9 | 12 | 3 |
| iDoor | (register, 0x4008, 4) | ? | — | — | — | — |
| vehicle | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| ped | (register, 0x4010, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718b3c | — |
| stmt_0 | StmtNode | call | 0x718b48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x718b4c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x718b58 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x718b58 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718b48 | (register, 0x4000, 1) = (ram, 0x32e4f0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x718b4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x718b58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x718b58 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x718b3c\n0x718b58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718b3c | 0x718b58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x718b3c\n0x718b5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718b3c | 0x718b5b | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CarHasOpenableDoor["CarHasOpenableDoor"]
    CarHasOpenableDoor_caller["CarHasOpenableDoor"]
    CarHasOpenableDoor_caller --> CarHasOpenableDoor
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    CarHasOpenableDoor -->|"call"| CanPedOpenLocks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x718b48` | No | Yes | CanPedOpenLocks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c80` | — | — | DATA | No | Yes |
| `0x3217ac` | CCarEnterExit::CarHasOpenableDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817e8` | — | — | INDIRECTION | No | Yes |
| `0x8f5ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCarEnterExit::CarHasOpenableDoor | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

