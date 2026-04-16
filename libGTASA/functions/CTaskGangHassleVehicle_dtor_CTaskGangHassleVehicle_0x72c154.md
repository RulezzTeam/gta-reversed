# Function: `~CTaskGangHassleVehicle`

> **Qualified Name:** `CTaskGangHassleVehicle::~CTaskGangHassleVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c154` |
| **Signature** | `void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x72c154` .. `0x72c177` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2361
DWARF DIE: f9af75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c154
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskGangHassleVehicle @ 0x72c0cc | CTaskGangHassleVehicle
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2361
   DWARF DIE: f9af75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this) */

void __thiscall CTaskGangHassleVehicle::~CTaskGangHassleVehicle(CTaskGangHassleVehicle *this)

{
  ~CTaskGangHassleVehicle(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c164` | **CALL** | `` | `(ram, 0x72c0cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x72c174` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x72c174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c154 | — |
| stmt_0 | StmtNode | call | 0x72c164 | 0 |
| expr_1 | ExprNode | None (ram, 0x72c0cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x72c174 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x72c174 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c164 | (ram, 0x72c0cc, 8)((register, 0x4000, 8)) |  | (ram, 0x72c0cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x72c174 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x72c174 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72c154\n0x72c174"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c154 | 0x72c174 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72c154\n0x72c177"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c154 | 0x72c177 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72c0cc, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGangHassleVehicle["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_callee["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle -->|"call"| _CTaskGangHassleVehicle_callee
    operator_delete_callee["operator_delete"]
    _CTaskGangHassleVehicle -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` | `0x72c164` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x72c174` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882480` | — | — | INDIRECTION | No | Yes |
| `0x8f8ec8` | — | — | DATA | No | Yes |
| `0x938960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
