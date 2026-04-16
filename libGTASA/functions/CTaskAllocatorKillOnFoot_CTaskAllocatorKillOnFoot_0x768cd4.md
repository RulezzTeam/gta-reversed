# Function: `CTaskAllocatorKillOnFoot`

> **Qualified Name:** `CTaskAllocatorKillOnFoot::CTaskAllocatorKillOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768cd4` |
| **Signature** | `void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this, CPed * pAttacked, int groupID)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillOnFoot` |
| **Class** | `CTaskAllocatorKillOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x768cd4` .. `0x768d03` |

## Function Metadata

**Comment:**

taskallocator.cpp:134
DWARF DIE: 10a425c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this, CPed * pAttacked, int groupID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768cd4
 * Qualified namespace: CTaskAllocatorKillOnFoot
 * Class / struct (namespace): CTaskAllocatorKillOnFoot
 * Signature: void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this, CPed * pAttacked, int groupID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskAllocatorKillOnFoot * | CTaskAllocatorKillOnFoot
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:134
   DWARF DIE: 10a425c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this, CPed *
   pAttacked, int groupID) */

void __thiscall
CTaskAllocatorKillOnFoot::CTaskAllocatorKillOnFoot
          (CTaskAllocatorKillOnFoot *this,CPed *pAttacked,int groupID)

{
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
  this->m_pTarget = pAttacked;
  this->m_GroupTargetID = groupID;
  if (pAttacked != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAttacked,(CEntity **)&this->m_pTarget);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x768ce4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x93b8c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x768ce4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x768ce4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x768ce4` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x768ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x768ce8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x768cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 8 | `0x768cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x768cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x768cf0` | **CBRANCH** | `` | `(ram, 0x768d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x768cfc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Direct function call |
| 12 | `0x768cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x768cfc` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x768cfc` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x768d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 46 | 2 |
| pAttacked | (register, 0x4008, 8) | ? | — | 15 | 49 | 34 |
| groupID | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillOnFoot * | 1 |
| pAttacked | CPed * | 1 |
| groupID | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768cd4 | — |
| block_1 | BlockNode | B1 | 0x768d00 | — |
| block_2 | BlockNode | B2 | 0x768cf4 | — |
| stmt_0 | StmtNode | store | 0x768ce4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x768ce4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x93b8c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x768ce4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x768ce4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x768ce4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | store | 0x768ce8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x768ce8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x768cec | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x768cec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x768cf0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x768cf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x768d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x768cfc | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_24 | StmtNode | return | 0x768cfc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x768cfc | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x768cfc | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | return | 0x768d00 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768ce4 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x768ce4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b8c8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x93b8c8, 8) | inferred |
| 2 | 0x768ce4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x768ce4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x768ce4 | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x768ce8 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 6 | 0x768ce8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x768cec | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 8 | 0x768cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x768cf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x768cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x768d00, 1) |  | (ram, 0x768d00, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x768cfc | (ram, 0x325aa0, 8)((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 12 | 0x768cfc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x768cfc | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x768cfc | (unique, 0x10000042, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x768d00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x768cd4\n0x768cf0"]
    BB1["Block 1\n0x768d00\n0x768d00"]
    BB2["Block 2\n0x768cf4\n0x768cfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768cd4 | 0x768cf0 | 0 | 2 |
| 1 | 0x768d00 | 0x768d00 | 1 | 0 |
| 2 | 0x768cf4 | 0x768cfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x768cd4\n0x768cf3"]
    BB1["Block 1\n0x768cf4\n0x768cff"]
    BB2["Block 2\n0x768d00\n0x768d03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x768cd4 | 0x768cf3 | 8 |
| 1 | 0x768cf4 | 0x768cff | 3 |
| 2 | 0x768d00 | 0x768d03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillOnFoot * |
| parameter | pAttacked | CPed * |
| parameter | groupID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorKillOnFoot["CTaskAllocatorKillOnFoot"]
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorKillOnFoot -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x768cfc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884570` | — | — | INDIRECTION | No | Yes |
| `0x901930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CTaskAllocatorKillOnFoot::CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorKillOnFoot`

```mermaid
classDiagram
    class CTaskAllocatorKillOnFoot {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        int m_GroupTargetID
        CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual AllocateTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b8b8`
