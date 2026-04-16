# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionSprint::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48379c` |
| **Signature** | `bool IsTouched(CWidgetRegionSprint * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x48379c` .. `0x4837df` |

## Function Metadata

**Comment:**

WidgetRegionSprint.cpp:83
DWARF DIE: 3ff016
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionSprint * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48379c
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: bool IsTouched(CWidgetRegionSprint * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WidgetRegionSprint.cpp:83
   DWARF DIE: 3ff016
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionSprint * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionSprint::IsTouched(CWidgetRegionSprint *this,CVector2D *pVecOut)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_SPRINT);
  if (bVar1) {
    bVar1 = CWidget::IsTouched((CWidget *)this,pVecOut);
    return bVar1;
  }
  return (bool)(this->super_CWidgetRegion).super_CWidget.field_0xa4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4837b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4837b8` | **CBRANCH** | `` | `(ram, 0x4837d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4837cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x1000003c, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x4837cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4837cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x4837cc` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x4837d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4837d0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4837d0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4837d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000023, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4837dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x4837dc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000003b, 1)` | Direct copy/assignment of a value |
| 12 | `0x4837dc` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 80 | 36 |
| this | (register, 0x4000, 8) | ? | — | 104 | 110 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionSprint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48379c | — |
| block_1 | BlockNode | B1 | 0x4837d0 | — |
| block_2 | BlockNode | B2 | 0x4837bc | — |
| stmt_0 | StmtNode | call | 0x4837b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4837b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4837d0, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4837cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x1000003c, 8), (register,... | — | — |
| stmt_6 | StmtNode | return | 0x4837cc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4837cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4837cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4837d0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4837d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4837d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4837d0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000023, 8), (const, 0xa4, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4837dc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4837dc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4837dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4837b4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x2, 4) | inferred |
| 1 | 0x4837b8 | if ((register, 0x4000, 1)) goto (ram, 0x4837d0, 1) |  | (ram, 0x4837d0, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x4837cc | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x1000003c, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x1000003c, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x4837cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4837cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x4837cc | (unique, 0x1000003c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x4837d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4837d0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4837d0 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4837d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000023, 8), (const, 0xa4, 8) | inferred |
| 10 | 0x4837dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x4837dc | (register, 0x4000, 1) = copy((unique, 0x1000003b, 1)) | (register, 0x4000, 1) | (unique, 0x1000003b, 1) | inferred |
| 12 | 0x4837dc | (unique, 0x1000003b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48379c\n0x4837b8"]
    BB1["Block 1\n0x4837d0\n0x4837dc"]
    BB2["Block 2\n0x4837bc\n0x4837cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48379c | 0x4837b8 | 0 | 2 |
| 1 | 0x4837d0 | 0x4837dc | 1 | 0 |
| 2 | 0x4837bc | 0x4837cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48379c\n0x4837bb"]
    BB1["Block 1\n0x4837bc\n0x4837cf"]
    BB2["Block 2\n0x4837d0\n0x4837df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48379c | 0x4837bb | 8 |
| 1 | 0x4837bc | 0x4837cf | 5 |
| 2 | 0x4837d0 | 0x4837df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4837b4` | No | Yes | Implements |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x4837cc` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff48` | — | — | INDIRECTION | No | Yes |
| `0x8ad3d8` | — | — | DATA | No | Yes |
| `0x92a7d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSprint::IsTouched | CWidgetRegionSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
