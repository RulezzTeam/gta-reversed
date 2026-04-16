# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFleeShooting::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7271d8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFleeShooting * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7271d8` .. `0x7271f7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:993
DWARF DIE: f7ef80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeShooting * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7271d8
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFleeShooting * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFirstSubTask @ 0x726b58 | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:993
   DWARF DIE: f7ef80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeShooting * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFleeShooting::CreateFirstSubTask(CTaskComplexFleeShooting *this,CPed *pPed)

{
  uint32 uVar1;
  CTask *pCVar2;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_gunTimer).m_bIsActive = '\x01';
  (this->m_gunTimer).m_iStartTime = uVar1;
  (this->m_gunTimer).m_iDuration = -1;
  pCVar2 = CTaskComplexSmartFleeEntity::CreateFirstSubTask
                     (&this->super_CTaskComplexSmartFleeEntity,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7271d8` | **COPY** | `(unique, 0x10000049, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7271ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x7271ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7271ec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7271ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7271f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000049, 4)` | Store value to memory address |
| 6 | `0x7271f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x7271f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7271f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7271f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7271f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7271f0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7271f0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000029, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7271f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x726b58, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x7271f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x7271f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7271f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x7271f4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 17 | 18 | 1 |
| this | (register, 0x4000, 8) | ? | — | 38 | 47 | 9 |
| uVar1 | (unique, 0x10000049, 4) | ? | — | 14 | 46 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleeShooting * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFleeShooting * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7271d8 | — |
| stmt_0 | StmtNode | assignment | 0x7271d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000049, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7271ec | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7271ec | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7271ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7271ec | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7271f0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000049, 4) | — | — |
| stmt_12 | StmtNode | store | 0x7271f0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7271f0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7271f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7271f0 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7271f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7271f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7271f0 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000029, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7271f4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x726b58, 8), (unique, 0x1000004d, 8), (register,... | — | — |
| stmt_28 | StmtNode | return | 0x7271f4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7271f4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7271f4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7271f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7271d8 | (unique, 0x10000049, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000049, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7271ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x7271ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa, 4) | inferred |
| 3 | 0x7271ec | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x7271ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7271f0 | *((unique, 0x10000021, 8)) = (unique, 0x10000049, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000049, 4) | exact |
| 6 | 0x7271f0 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x7271f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 8 | 0x7271f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10, 4) | inferred |
| 9 | 0x7271f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 10 | 0x7271f0 | (unique, 0x10000021, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7271f0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 12 | 0x7271f0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000029, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7271f4 | (register, 0x4000, 8) = (ram, 0x726b58, 8)((unique, 0x1000004d, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x726b58, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7271f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7271f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 16 | 0x7271f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x7271f4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7271d8\n0x7271f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7271d8 | 0x7271f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7271d8\n0x7271f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7271d8 | 0x7271f7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleeShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x726b58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    CreateFirstSubTask -->|"call"| CreateFirstSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` | `0x7271f4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882228` | — | — | INDIRECTION | No | Yes |
| `0x8f8460` | — | — | DATA | No | Yes |
| `0x9386e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTaskComplexFleeShooting::CreateFirstSubTask | CTaskComplexFleeShooting | DATA | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
