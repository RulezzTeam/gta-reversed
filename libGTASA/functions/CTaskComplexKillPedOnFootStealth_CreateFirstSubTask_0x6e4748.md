# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4748` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6e4748` .. `0x6e478f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6102
DWARF DIE: eb130f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4748
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CreateFirstSubTask @ 0x6e38c8 | CTaskComplexKillPedOnFoot
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.cpp:6102
   DWARF DIE: eb130f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootStealth * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootStealth::CreateFirstSubTask
          (CTaskComplexKillPedOnFootStealth *this,CPed *pPed)

{
  CTask *pCVar1;
  
  CPed::Say(pPed,0xcd,0,1.0,'\0','\0','\0');
  pCVar1 = CTaskComplexKillPedOnFoot::CreateFirstSubTask
                     (&this->super_CTaskComplexKillPedOnFoot,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4778` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xcd, 2), (const, ...` | Direct function call |
| 1 | `0x6e478c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e38c8, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6e478c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x6e478c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |
| this | (register, 0x4000, 8) | ? | — | 109 | 109 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 37 | 53 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFootStealth * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4748 | — |
| stmt_0 | StmtNode | call | 0x6e4778 | 0 |
| expr_1 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xcd, 2), (const, 0x0... | — | — |
| stmt_2 | StmtNode | call | 0x6e478c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x6e38c8, 8), (unique, 0x10000012, 8), (register,... | — | — |
| stmt_4 | StmtNode | return | 0x6e478c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e478c | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4778 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xcd, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xcd, 2), (const... | inferred |
| 1 | 0x6e478c | (register, 0x4000, 8) = (ram, 0x6e38c8, 8)((unique, 0x10000012, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e38c8, 8), (unique, 0x10000012, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6e478c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6e478c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4748\n0x6e478c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4748 | 0x6e478c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4748\n0x6e478f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4748 | 0x6e478f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x6e38c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Say_callee["Say"]
    CreateFirstSubTask -->|"call"| Say_callee
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    CreateFirstSubTask -->|"call"| CreateFirstSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x6e4778` | No | Yes | Say |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` | `0x6e478c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efc0` | — | — | INDIRECTION | No | Yes |
| `0x8eb9a0` | — | — | DATA | No | Yes |
| `0x933d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootStealth::CreateFirstSubTask | CTaskComplexKillPedOnFootStealth | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
