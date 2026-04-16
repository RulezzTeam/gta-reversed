# Function: `~CEventVehicleDamage`

> **Qualified Name:** `CEventVehicleDamage::~CEventVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ae08` |
| **Signature** | `void ~CEventVehicleDamage(CEventVehicleDamage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x54ae08` .. `0x54ae0b` |

## Function Metadata

**Comment:**

Events.cpp:6761
DWARF DIE: 7be582
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventVehicleDamage(CEventVehicleDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ae08
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: void ~CEventVehicleDamage(CEventVehicleDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6761
   DWARF DIE: 7be582
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventVehicleDamage(CEventVehicleDamage * this) */

void __thiscall CEventVehicleDamage::~CEventVehicleDamage(CEventVehicleDamage *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x54ae0c);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ae08` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x54ae0c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x54ae08` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x54ae08` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x54ae08` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ae08 | — |
| stmt_0 | StmtNode | call | 0x54ae08 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x54ae0c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x54ae08 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x54ae08 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x54ae08 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ae08 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x54ae0c, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x54ae0c, 8) | inferred |
| 1 | 0x54ae08 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x54ae08 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x54ae08 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae08\n0x54ae08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ae08 | 0x54ae08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae08\n0x54ae0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ae08 | 0x54ae0b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleDamage["~CEventVehicleDamage"]
    None_callee[""]
    _CEventVehicleDamage -->|"call"| None_callee
    None_callee[""]
    _CEventVehicleDamage --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x54ae08` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x54ae08` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874828` | — | — | INDIRECTION | No | Yes |
| `0x8c0568` | — | — | DATA | No | Yes |
| `0x92e2c8` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
