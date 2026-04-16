# Function: `~CTaskSimpleCarCloseDoorFromOutside`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323340` |
| **Signature** | `void ~CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323340` .. `0x32334f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323340
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: void ~CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarCloseDoorFromOutside @ 0x70f468 | CTaskSimpleCarCloseDoorFromOutside
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside
          (CTaskSimpleCarCloseDoorFromOutside *this)

{
  ~CTaskSimpleCarCloseDoorFromOutside(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32334c` | **CALL** | `` | `(ram, 0x70f468, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32334c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323340 | — |
| stmt_0 | StmtNode | call | 0x32334c | 0 |
| expr_1 | ExprNode | None (ram, 0x70f468, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32334c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32334c | (ram, 0x70f468, 8)((register, 0x4000, 8)) |  | (ram, 0x70f468, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32334c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323340\n0x32334c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323340 | 0x32334c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323340\n0x32334f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323340 | 0x32334f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70f468, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarCloseDoorFromOutside["~CTaskSimpleCarCloseDoorFromOutside"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleCarCloseDoorFromOutside
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleCarCloseDoorFromOutside
    _CTaskSimpleCarCloseDoorFromOutside_callee["~CTaskSimpleCarCloseDoorFromOutside"]
    _CTaskSimpleCarCloseDoorFromOutside -->|"call"| _CTaskSimpleCarCloseDoorFromOutside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexEnterCar` | `0x6fde48` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f468` | `0x32334c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fdf28` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702c6c` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromOutside()
        ~CTaskSimpleCarCloseDoorFromOutside()
        MakeAbortable()
        CTaskSimpleCarCloseDoorFromOutside()
        virtual ~CTaskSimpleCarCloseDoorFromOutside()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e90`
