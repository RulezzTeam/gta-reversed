# Function: `~CTaskComplexGangJoinRespond`

> **Qualified Name:** `CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f7ac` |
| **Signature** | `void ~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x72f7ac` .. `0x72f7ff` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4434
DWARF DIE: f9f2c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f7ac
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: void ~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskGangs.cpp:4434
   DWARF DIE: f9f2c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this)
    */

void __thiscall
CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond *this)

{
  bool8 bVar1;
  int32 index;
  
                    /* Begin: inline void ~CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond *
                       this) */
  bVar1 = this->m_animsReferenced;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGangJoinRespond_00938cf8;
  if (bVar1 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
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
| 0 | `0x72f7c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72f7c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 3 | `0x72f7cc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x938cf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72f7cc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72f7cc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72f7cc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72f7cc` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 8 | `0x72f7d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x72f7d0` | **CBRANCH** | `` | `(ram, 0x72f7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72f7dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000025, 8)` | Direct function call |
| 11 | `0x72f7dc` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 12 | `0x72f7e0` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x72f7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x72f7e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72f7ec` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000065, 8)` | Direct function call |
| 16 | `0x72f7ec` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x72f7fc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x72f7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| index | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f7ac | — |
| block_1 | BlockNode | B1 | 0x72f7d4 | — |
| block_2 | BlockNode | B2 | 0x72f7e8 | — |
| stmt_0 | StmtNode | load | 0x72f7c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f7c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | store | 0x72f7cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72f7cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x938cf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72f7cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72f7cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f7cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72f7cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f7d0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x72f7d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x72f7e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72f7dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000025, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72f7dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x8608c0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x72f7e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x72f7e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72f7e4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_30 | StmtNode | call | 0x72f7ec | 15 |
| expr_31 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000065, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72f7ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x72f7fc | 17 |
| expr_35 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x72f7fc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f7c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72f7c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x72f7cc | *((unique, 0x10000055, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | exact |
| 3 | 0x72f7cc | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x938cf8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x938cf8, 8) | inferred |
| 4 | 0x72f7cc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72f7cc | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72f7cc | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72f7cc | (unique, 0x1000005d, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000002d, 8) | inferred |
| 8 | 0x72f7d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x72f7d0 | if ((unique, 0x31500, 1)) goto (ram, 0x72f7e8, 1) |  | (ram, 0x72f7e8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72f7dc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000025, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000025, 8) | inferred |
| 11 | 0x72f7dc | (unique, 0x10000025, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000025, 8) | (const, 0x8608c0, 8) | inferred |
| 12 | 0x72f7e0 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x72f7e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x72f7e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 15 | 0x72f7ec | (ram, 0x31e360, 8)((unique, 0x10000065, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000065, 8) | inferred |
| 16 | 0x72f7ec | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x72f7fc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x72f7fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72f7ac\n0x72f7d0"]
    BB1["Block 1\n0x72f7d4\n0x72f7e4"]
    BB2["Block 2\n0x72f7e8\n0x72f7fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f7ac | 0x72f7d0 | 0 | 2 |
| 1 | 0x72f7d4 | 0x72f7e4 | 1 | 1 |
| 2 | 0x72f7e8 | 0x72f7fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72f7ac\n0x72f7d3"]
    BB1["Block 1\n0x72f7d4\n0x72f7e7"]
    BB2["Block 2\n0x72f7e8\n0x72f7ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f7ac | 0x72f7d3 | 10 |
| 1 | 0x72f7d4 | 0x72f7e7 | 5 |
| 2 | 0x72f7e8 | 0x72f7ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangJoinRespond * |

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
    _CTaskComplexGangJoinRespond["~CTaskComplexGangJoinRespond"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexGangJoinRespond -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexGangJoinRespond -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGangJoinRespond -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGangJoinRespond -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72f7dc` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72f7e0` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72f7ec` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x72f7fc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882650` | — | — | INDIRECTION | No | Yes |
| `0x8f9668` | — | — | DATA | No | Yes |
| `0x938d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
