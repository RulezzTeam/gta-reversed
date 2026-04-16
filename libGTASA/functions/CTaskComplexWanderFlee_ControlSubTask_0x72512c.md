# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWanderFlee::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72512c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWanderFlee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderFlee` |
| **Class** | `CTaskComplexWanderFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x72512c` .. `0x72512f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:28
DWARF DIE: f78991
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWanderFlee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72512c
 * Qualified namespace: CTaskComplexWanderFlee
 * Class / struct (namespace): CTaskComplexWanderFlee
 * Signature: CTask * ControlSubTask(CTaskComplexWanderFlee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlSubTask @ 0x737540 | CTaskComplexWander
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderFlee * | CTaskComplexWanderFlee
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:28
   DWARF DIE: f78991
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWanderFlee * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWanderFlee::ControlSubTask(CTaskComplexWanderFlee *this,CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = CTaskComplexWander::ControlSubTask(&this->super_CTaskComplexWander,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x737540, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x31d9bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderFlee * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWanderFlee * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d9b0 | — |
| stmt_0 | StmtNode | call | 0x31d9bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x737540, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x31d9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d9bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d9bc | (register, 0x4000, 8) = (ram, 0x737540, 8)((unique, 0x10000009, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x737540, 8), (unique, 0x10000009, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d9bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x31d9bc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9b0\n0x72512c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d9b0 | 0x72512c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72512c\n0x72512f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72512c | 0x72512f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` | `0x31d9bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820e0` | — | — | INDIRECTION | No | Yes |
| `0x8f7ee8` | — | — | DATA | No | Yes |
| `0x938478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31d9b0` | CTaskComplexWander::ControlSubTask | CTaskComplexWanderFlee::ControlSubTask | CTaskComplexWanderFlee | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexWanderFlee`

```mermaid
classDiagram
    class CTaskComplexWanderFlee {
        CTaskComplexWander super_CTaskComplexWander
        CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ControlSubTask()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938408`
