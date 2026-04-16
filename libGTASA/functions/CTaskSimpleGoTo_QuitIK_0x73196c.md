# Function: `QuitIK`

> **Qualified Name:** `CTaskSimpleGoTo::QuitIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73196c` |
| **Signature** | `void QuitIK(CTaskSimpleGoTo * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x73196c` .. `0x7319c3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:201
DWARF DIE: fb535e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void QuitIK(CTaskSimpleGoTo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73196c
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void QuitIK(CTaskSimpleGoTo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:201
   DWARF DIE: fb535e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */

void __thiscall CTaskSimpleGoTo::QuitIK(CTaskSimpleGoTo *this,CPed *pPed)

{
  bool8 bVar1;
  
  if ((((byte)this->field_0x24 >> 4 & 1) != 0) &&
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
| 0 | `0x731978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x731978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x731980` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x731980` | **CBRANCH** | `` | `(ram, 0x7319b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x731980` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x1000002e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x731980` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x731980` | **CAST** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x731990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000016, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x731990` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x731998` | **CBRANCH** | `` | `(ram, 0x7319b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7319b4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000001e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 12 | `0x7319b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7319b4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7319c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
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
| this | CTaskSimpleGoTo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73196c | — |
| block_1 | BlockNode | B1 | 0x731984 | — |
| block_2 | BlockNode | B2 | 0x7319b8 | — |
| block_3 | BlockNode | B3 | 0x73199c | — |
| stmt_0 | StmtNode | load | 0x731978 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x731978 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731980 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x731980 | 3 |
| expr_7 | ExprNode | None (ram, 0x7319b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x731980 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000002e, 1), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x731980 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x731980 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x731990 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000016, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x731990 | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731998 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x731998 | 10 |
| expr_21 | ExprNode | None (ram, 0x7319b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7319b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000001e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_24 | StmtNode | return | 0x7319b4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7319b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7319c0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x731978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x731980 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 3 | 0x731980 | if ((unique, 0x30c00, 1)) goto (ram, 0x7319b8, 1) |  | (ram, 0x7319b8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x731980 | (unique, 0x10000012, 1) = int_right((unique, 0x1000002e, 1), (const, 0x4, 4)) | (unique, 0x10000012, 1) | (unique, 0x1000002e, 1), (const, 0x4, 4) | inferred |
| 5 | 0x731980 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 6 | 0x731980 | (unique, 0x1000002e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x731990 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000016, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000016, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x731990 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 9 | 0x731998 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x731998 | if ((unique, 0x31500, 1)) goto (ram, 0x7319b8, 1) |  | (ram, 0x7319b8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7319b4 | (ram, 0x331160, 8)((unique, 0x1000001e, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000001e, 8), (register, 0x4008, 8),... | inferred |
| 12 | 0x7319b4 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7319b4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x7319c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x73196c\n0x731980"]
    BB1["Block 1\n0x731984\n0x731998"]
    BB2["Block 2\n0x7319b8\n0x7319c0"]
    BB3["Block 3\n0x73199c\n0x7319b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73196c | 0x731980 | 0 | 2 |
| 1 | 0x731984 | 0x731998 | 1 | 2 |
| 2 | 0x7319b8 | 0x7319c0 | 2 | 0 |
| 3 | 0x73199c | 0x7319b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x73196c\n0x731983"]
    BB1["Block 1\n0x731984\n0x73199b"]
    BB2["Block 2\n0x73199c\n0x7319b7"]
    BB3["Block 3\n0x7319b8\n0x7319c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73196c | 0x731983 | 6 |
| 1 | 0x731984 | 0x73199b | 6 |
| 2 | 0x73199c | 0x7319b7 | 7 |
| 3 | 0x7319b8 | 0x7319c3 | 3 |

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
| parameter | this | CTaskSimpleGoTo * |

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
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> QuitIK
    IsLooking_callee["IsLooking"]
    QuitIK -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    QuitIK -->|"call"| AbortLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `QuitIK` | `CTaskSimpleGoTo` | `0x327760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x731990` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x7319b4` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c60` | — | — | DATA | No | Yes |
| `0x32776c` | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | COMPUTED_CALL | Yes | Yes |
| `0x882820` | — | — | INDIRECTION | No | Yes |
| `0x8f9cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
