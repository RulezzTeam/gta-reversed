# Function: `SetTimer`

> **Qualified Name:** `CTaskSimpleSitIdle::SetTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1a44` |
| **Signature** | `void SetTimer(CTaskSimpleSitIdle * this, int iDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6f1a44` .. `0x6f1a63` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1440
DWARF DIE: ed6e5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTimer(CTaskSimpleSitIdle * this, int iDuration)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1a44
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: void SetTimer(CTaskSimpleSitIdle * this, int iDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 */

/* TaskBasic.cpp:1440
   DWARF DIE: ed6e5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTimer(CTaskSimpleSitIdle * this, int iDuration) */

void __thiscall CTaskSimpleSitIdle::SetTimer(CTaskSimpleSitIdle *this,int iDuration)

{
  uint32 uVar1;
  
  this->m_iDuration = iDuration;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = iDuration;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x6f1a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6f1a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f1a44` | **COPY** | `(unique, 0x10000048, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x6f1a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x6f1a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6f1a58` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f1a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000048, 4)` | Store value to memory address |
| 9 | `0x6f1a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 10 | `0x6f1a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f1a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f1a5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f1a5c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f1a5c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f1a5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f1a60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x6f1a60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 1 | 17 | 16 |
| uVar1 | (unique, 0x10000048, 4) | ? | — | 15 | 46 | 31 |
| this | (register, 0x4000, 8) | ? | — | 37 | 42 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1a44 | — |
| stmt_0 | StmtNode | store | 0x6f1a44 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f1a44 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f1a44 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f1a44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | store | 0x6f1a58 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f1a58 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1a58 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1a58 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f1a5c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000048, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6f1a5c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1a5c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f1a5c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f1a5c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1a5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f1a5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1a5c | 15 |
| expr_31 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6f1a60 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1a60 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1a44 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x6f1a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 2 | 0x6f1a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6f1a44 | (unique, 0x10000048, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000048, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x6f1a58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x6f1a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb, 4) | inferred |
| 6 | 0x6f1a58 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6f1a58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6f1a5c | *((unique, 0x10000020, 8)) = (unique, 0x10000048, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000048, 4) | exact |
| 9 | 0x6f1a5c | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 10 | 0x6f1a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 11 | 0x6f1a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 12 | 0x6f1a5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6f1a5c | (unique, 0x10000020, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f1a5c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6f1a5c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6f1a60 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x6f1a60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1a44\n0x6f1a60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1a44 | 0x6f1a60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1a44\n0x6f1a63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1a44 | 0x6f1a63 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f750` | — | — | INDIRECTION | No | Yes |
| `0x8ed8f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
