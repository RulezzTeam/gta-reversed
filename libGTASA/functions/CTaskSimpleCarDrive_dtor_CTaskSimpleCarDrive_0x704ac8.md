# Function: `~CTaskSimpleCarDrive`

> **Qualified Name:** `CTaskSimpleCarDrive::~CTaskSimpleCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704ac8` |
| **Signature** | `void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x704ac8` .. `0x704aeb` |

## Function Metadata

**Comment:**

TaskCar.cpp:6251
DWARF DIE: f05eee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704ac8
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarDrive @ 0x708750 | CTaskSimpleCarDrive
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6251
   DWARF DIE: f05eee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCarDrive(CTaskSimpleCarDrive * this) */

void __thiscall CTaskSimpleCarDrive::~CTaskSimpleCarDrive(CTaskSimpleCarDrive *this)

{
  ~CTaskSimpleCarDrive(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704ad8` | **CALL** | `` | `(ram, 0x708750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x704ae8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x704ae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704ac8 | — |
| stmt_0 | StmtNode | call | 0x704ad8 | 0 |
| expr_1 | ExprNode | None (ram, 0x708750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x704ae8 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x704ae8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704ad8 | (ram, 0x708750, 8)((register, 0x4000, 8)) |  | (ram, 0x708750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x704ae8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x704ae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x704ac8\n0x704ae8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704ac8 | 0x704ae8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x704ac8\n0x704aeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704ac8 | 0x704aeb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x708750, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarDrive["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_callee["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive -->|"call"| _CTaskSimpleCarDrive_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarDrive -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` | `0x704ad8` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x704ae8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880958` | — | — | INDIRECTION | No | Yes |
| `0x8f1f80` | — | — | DATA | No | Yes |
| `0x936628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
