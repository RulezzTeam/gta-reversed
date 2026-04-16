# Function: `~CTaskComplexSitDownThenIdleThenStandUp`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f22cc` |
| **Signature** | `void ~CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f22cc` .. `0x6f231f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1683
DWARF DIE: ed7c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f22cc
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: void ~CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* TaskBasic.cpp:1683
   DWARF DIE: ed7c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this) */

void __thiscall
CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp
          (CTaskComplexSitDownThenIdleThenStandUp *this)

{
  bool8 bVar1;
  int32 index;
  
                    /* Begin: inline void
                       ~CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp
                       * this) */
  bVar1 = this->m_animsReferenced;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSitDownThenIdleThenStandUp_00934a40;
  if (bVar1 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("attractors");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f22e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f22e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f22ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 3 | `0x6f22ec` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x934a40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f22ec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f22ec` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f22ec` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f22ec` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 8 | `0x6f22f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6f22f0` | **CBRANCH** | `` | `(ram, 0x6f2308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f22fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000025, 8)` | Direct function call |
| 11 | `0x6f22fc` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x85f11c, 8)` | Direct copy/assignment of a value |
| 12 | `0x6f2300` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x6f2304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6f2304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f230c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000065, 8)` | Direct function call |
| 16 | `0x6f230c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f231c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6f231c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 147 | 84 |
| index | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f22cc | — |
| block_1 | BlockNode | B1 | 0x6f22f4 | — |
| block_2 | BlockNode | B2 | 0x6f2308 | — |
| stmt_0 | StmtNode | load | 0x6f22e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f22e0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f22ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f22ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x934a40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f22ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f22ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f22ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f22ec | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f22f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6f22f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f2308, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f22fc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000025, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f22fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x85f11c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f2300 | 12 |
| expr_25 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x6f2304 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f2304 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f230c | 15 |
| expr_31 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000065, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f230c | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6f231c | 17 |
| expr_35 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f231c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f22e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f22e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x6f22ec | *((unique, 0x10000055, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | exact |
| 3 | 0x6f22ec | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x934a40, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x934a40, 8) | inferred |
| 4 | 0x6f22ec | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f22ec | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f22ec | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f22ec | (unique, 0x1000005d, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000002d, 8) | inferred |
| 8 | 0x6f22f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6f22f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f2308, 1) |  | (ram, 0x6f2308, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6f22fc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000025, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000025, 8) | inferred |
| 11 | 0x6f22fc | (unique, 0x10000025, 8) = copy((const, 0x85f11c, 8)) | (unique, 0x10000025, 8) | (const, 0x85f11c, 8) | inferred |
| 12 | 0x6f2300 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x6f2304 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x6f2304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 15 | 0x6f230c | (ram, 0x31e360, 8)((unique, 0x10000065, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000065, 8) | inferred |
| 16 | 0x6f230c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6f231c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6f231c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f22cc\n0x6f22f0"]
    BB1["Block 1\n0x6f22f4\n0x6f2304"]
    BB2["Block 2\n0x6f2308\n0x6f231c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f22cc | 0x6f22f0 | 0 | 2 |
| 1 | 0x6f22f4 | 0x6f2304 | 1 | 1 |
| 2 | 0x6f2308 | 0x6f231c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f22cc\n0x6f22f3"]
    BB1["Block 1\n0x6f22f4\n0x6f2307"]
    BB2["Block 2\n0x6f2308\n0x6f231f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f22cc | 0x6f22f3 | 10 |
| 1 | 0x6f22f4 | 0x6f2307 | 5 |
| 2 | 0x6f2308 | 0x6f231f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSitDownThenIdleThenStandUp["~CTaskComplexSitDownThenIdleThenStandUp"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexSitDownThenIdleThenStandUp -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexSitDownThenIdleThenStandUp -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSitDownThenIdleThenStandUp -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSitDownThenIdleThenStandUp -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f22fc` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6f2300` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f230c` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f231c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f7b8` | — | — | INDIRECTION | No | Yes |
| `0x8edaa8` | — | — | DATA | No | Yes |
| `0x934a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
