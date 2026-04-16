# Function: `QuitIK`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::QuitIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737f80` |
| **Signature** | `void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x737f80` .. `0x737fd7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3610
DWARF DIE: fc3c3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737f80
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3610
   DWARF DIE: fc3c3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
   pPed) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::QuitIK
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed)

{
  bool8 bVar1;
  
  if (((this->field_0x6c & 1) != 0) &&
     (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar1 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x737f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x737f94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x737f94` | **CBRANCH** | `` | `(ram, 0x737fcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x737f94` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x737fa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x737fa4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737fac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x737fac` | **CBRANCH** | `` | `(ram, 0x737fcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x737fc8` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8), (...` | Direct function call |
| 10 | `0x737fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x737fc8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 49 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| this | (register, 0x4000, 8) | ? | — | 120 | 120 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737f80 | — |
| block_1 | BlockNode | B1 | 0x737f98 | — |
| block_2 | BlockNode | B2 | 0x737fcc | — |
| block_3 | BlockNode | B3 | 0x737fb0 | — |
| stmt_0 | StmtNode | load | 0x737f8c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737f8c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x737f94 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x737f94 | 3 |
| expr_7 | ExprNode | None (ram, 0x737fcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x737f94 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x737fa4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x737fa4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737fac | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x737fac | 8 |
| expr_17 | ExprNode | None (ram, 0x737fcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x737fc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_20 | StmtNode | return | 0x737fc8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737fc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_24 | StmtNode | return | 0x737fd4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x737f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 2 | 0x737f94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 3 | 0x737f94 | if ((unique, 0x30c00, 1)) goto (ram, 0x737fcc, 1) |  | (ram, 0x737fcc, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x737f94 | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x737fa4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000001d, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000001d, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x737fa4 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x737fac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x737fac | if ((unique, 0x31500, 1)) goto (ram, 0x737fcc, 1) |  | (ram, 0x737fcc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x737fc8 | (ram, 0x331160, 8)((unique, 0x10000025, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000025, 8), (register, 0x4008, 8),... | inferred |
| 10 | 0x737fc8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x737fc8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 12 | 0x737fd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x737f80\n0x737f94"]
    BB1["Block 1\n0x737f98\n0x737fac"]
    BB2["Block 2\n0x737fcc\n0x737fd4"]
    BB3["Block 3\n0x737fb0\n0x737fc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737f80 | 0x737f94 | 0 | 2 |
| 1 | 0x737f98 | 0x737fac | 1 | 2 |
| 2 | 0x737fcc | 0x737fd4 | 2 | 0 |
| 3 | 0x737fb0 | 0x737fc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x737f80\n0x737f97"]
    BB1["Block 1\n0x737f98\n0x737faf"]
    BB2["Block 2\n0x737fb0\n0x737fcb"]
    BB3["Block 3\n0x737fcc\n0x737fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737f80 | 0x737f97 | 6 |
| 1 | 0x737f98 | 0x737faf | 6 |
| 2 | 0x737fb0 | 0x737fcb | 7 |
| 3 | 0x737fcc | 0x737fd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QuitIK["QuitIK"]
    IsLooking_callee["IsLooking"]
    QuitIK -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    QuitIK -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x737fa4` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x737fc8` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b28` | — | — | INDIRECTION | No | Yes |
| `0x8fa9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexAvoidOtherPedWhileWandering::QuitIK | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
