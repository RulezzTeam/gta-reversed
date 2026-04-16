# Function: `CTaskSimpleWaitForBus`

> **Qualified Name:** `CTaskSimpleWaitForBus::CTaskSimpleWaitForBus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4ba8` |
| **Signature** | `void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitForBus` |
| **Class** | `CTaskSimpleWaitForBus` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6f4ba8` .. `0x6f4bdb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3507
DWARF DIE: eddf58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4ba8
 * Qualified namespace: CTaskSimpleWaitForBus
 * Class / struct (namespace): CTaskSimpleWaitForBus
 * Signature: void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleWaitForBus * | CTaskSimpleWaitForBus
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3507
   DWARF DIE: eddf58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this) */

void __thiscall CTaskSimpleWaitForBus::CTaskSimpleWaitForBus(CTaskSimpleWaitForBus *this)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_pBus = (CVehicle *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitForBus_00935048;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4bb8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x6f4bb8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6f4bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f4bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 5 | `0x6f4bcc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935048, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4bcc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f4bcc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f4bcc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4bcc` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x6f4bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 62 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitForBus * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4ba8 | — |
| stmt_0 | StmtNode | call | 0x6f4bb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4bb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f4bc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4bc4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f4bcc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4bcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4bcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4bcc | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4bcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4bcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6f4bd8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4bb8 | (ram, 0x32b7f0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x6f4bb8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f4bc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6f4bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f4bcc | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 5 | 0x6f4bcc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935048, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935048, 8) | inferred |
| 6 | 0x6f4bcc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f4bcc | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f4bcc | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f4bcc | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x6f4bd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ba8\n0x6f4bd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4ba8 | 0x6f4bd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ba8\n0x6f4bdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4ba8 | 0x6f4bdb | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitForBus * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitForBus["CTaskSimpleWaitForBus"]
    CTaskSimpleWaitForBus_caller["CTaskSimpleWaitForBus"]
    CTaskSimpleWaitForBus_caller --> CTaskSimpleWaitForBus
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleWaitForBus -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleWaitForBus` | `CTaskSimpleWaitForBus` | `0x325730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f4bb8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c48` | — | — | DATA | No | Yes |
| `0x32573c` | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | COMPUTED_CALL | Yes | Yes |
| `0x87fa68` | — | — | INDIRECTION | No | Yes |
| `0x8ee4c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitForBus`

```mermaid
classDiagram
    class CTaskSimpleWaitForBus {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pBus
        CTaskSimpleWaitForBus()
        CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935038`
