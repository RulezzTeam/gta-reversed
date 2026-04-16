# Function: `DeleteRwObject`

> **Qualified Name:** `CDamageAtomicModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b334` |
| **Signature** | `void DeleteRwObject(CDamageAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55b334` .. `0x55b36f` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:576
DWARF DIE: 7f54d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CDamageAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b334
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: void DeleteRwObject(CDamageAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: DeleteRwObject @ 0x55ab78 | CAtomicModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

/* AtomicModelInfo.cpp:576
   DWARF DIE: 7f54d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CDamageAtomicModelInfo * this) */

void __thiscall CDamageAtomicModelInfo::DeleteRwObject(CDamageAtomicModelInfo *this)

{
  RpAtomic *atomic;
  RwFrame *frame;
  
  atomic = this->m_pDamageAtomic;
  if (atomic != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pFrame@[???] */
    frame = (atomic->object).object.parent;
    RpAtomicDestroy(atomic);
    RwFrameDestroy(frame);
    this->m_pDamageAtomic = (RpAtomic *)0x0;
  }
  CAtomicModelInfo::DeleteRwObject(&this->super_CAtomicModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55b344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x55b348` | **CBRANCH** | `` | `(ram, 0x55b360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55b34c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x55b34c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b34c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55b34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55b350` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x55b358` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x55b35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x55b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b36c` | **CALL** | `` | `(ram, 0x55ab78, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x55b36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x55b36c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 21 | 106 | 85 |
| frame | (register, 0x40a0, 8) | ? | — | 25 | 30 | 5 |
| this | (register, 0x4000, 8) | ? | — | 105 | 112 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b334 | — |
| block_1 | BlockNode | B1 | 0x55b34c | — |
| block_2 | BlockNode | B2 | 0x55b360 | — |
| stmt_0 | StmtNode | load | 0x55b344 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b344 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b348 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x55b348 | 3 |
| expr_7 | ExprNode | None (ram, 0x55b360, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55b34c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b34c | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b34c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b34c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55b350 | 8 |
| expr_17 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x55b358 | 9 |
| expr_19 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x55b35c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b35c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55b36c | 12 |
| expr_25 | ExprNode | None (ram, 0x55ab78, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55b36c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b36c | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55b344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x55b348 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55b348 | if ((unique, 0x31600, 1)) goto (ram, 0x55b360, 1) |  | (ram, 0x55b360, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x55b34c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x55b34c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55b34c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55b34c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x55b350 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x55b358 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x55b35c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x55b35c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 12 | 0x55b36c | (ram, 0x55ab78, 8)((unique, 0x10000054, 8)) |  | (ram, 0x55ab78, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x55b36c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x55b36c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55b334\n0x55b348"]
    BB1["Block 1\n0x55b34c\n0x55b35c"]
    BB2["Block 2\n0x55b360\n0x55b36c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b334 | 0x55b348 | 0 | 2 |
| 1 | 0x55b34c | 0x55b35c | 1 | 1 |
| 2 | 0x55b360 | 0x55b36c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55b334\n0x55b34b"]
    BB1["Block 1\n0x55b34c\n0x55b35f"]
    BB2["Block 2\n0x55b360\n0x55b36f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b334 | 0x55b34b | 6 |
| 1 | 0x55b34c | 0x55b35f | 5 |
| 2 | 0x55b360 | 0x55b36f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x55ab78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteRwObject -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DeleteRwObject -->|"call"| RwFrameDestroy_callee
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55b350` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55b358` | No | Yes | RwFrameDestroy |
| `DeleteRwObject` | `CAtomicModelInfo` | `0x55ab78` | `0x55b36c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754b8` | — | — | INDIRECTION | No | Yes |
| `0x8c3238` | — | — | DATA | No | Yes |
| `0x92efc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDamageAtomicModelInfo::DeleteRwObject | CDamageAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CDamageAtomicModelInfo`

```mermaid
classDiagram
    class CDamageAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        RpAtomic * m_pDamageAtomic
        SetDamagedAtomic()
        virtual Init()
        SetDamagedAtomic()
        virtual CreateInstance()
        virtual CreateInstance()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ef70`
