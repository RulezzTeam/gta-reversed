# Function: `IsReleased`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4870b0` |
| **Signature** | `bool IsReleased(CWidgetRegionTouchLayoutSelection * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4870b0` .. `0x4870fb` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:312
DWARF DIE: 4162f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsReleased(CWidgetRegionTouchLayoutSelection * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4870b0
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: bool IsReleased(CWidgetRegionTouchLayoutSelection * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x321360 | CWidget
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 * TYPE: bool | bool
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:312
   DWARF DIE: 4162f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsReleased(CWidgetRegionTouchLayoutSelection * this, CVector2D *
   pVecOut) */

bool __thiscall
CWidgetRegionTouchLayoutSelection::IsReleased
          (CWidgetRegionTouchLayoutSelection *this,CVector2D *pVecOut)

{
  bool bVar1;
  
  bVar1 = CWidget::IsReleased((CWidget *)this,pVecOut);
  if (bVar1) {
    return true;
  }
  bVar1 = CHID::Implements(HID_MAPPING_ACCEPT);
  if ((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar1)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4870b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321360, 8), (unique, 0x1000001e, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x4870b8` | **CAST** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x4870bc` | **CBRANCH** | `` | `(ram, 0x4870cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4870c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4870c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x4870d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x38, 4)` | Direct function call |
| 6 | `0x4870d4` | **CBRANCH** | `` | `(ram, 0x4870f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4870dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 8 | `0x4870e0` | **CBRANCH** | `` | `(ram, 0x4870f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4870ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x4870ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x4870f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x4870f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 43 | 5 |
| pVecOut | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4870b0 | — |
| block_1 | BlockNode | B1 | 0x4870cc | — |
| block_2 | BlockNode | B2 | 0x4870d8 | — |
| block_3 | BlockNode | B3 | 0x4870f0 | — |
| block_4 | BlockNode | B4 | 0x4870e4 | — |
| block_5 | BlockNode | B5 | 0x4870c0 | — |
| stmt_0 | StmtNode | call | 0x4870b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321360, 8), (unique, 0x1000001e, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x4870b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4870bc | 2 |
| expr_5 | ExprNode | None (ram, 0x4870cc, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4870c8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4870c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4870d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4870d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4870f0, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4870dc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4870e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4870f0, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | return | 0x4870ec | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4870ec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4870f8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4870f8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4870b8 | (register, 0x4000, 1) = (ram, 0x321360, 8)((unique, 0x1000001e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x321360, 8), (unique, 0x1000001e, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x4870b8 | (unique, 0x1000001e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x4870bc | if ((register, 0x4000, 1)) goto (ram, 0x4870cc, 1) |  | (ram, 0x4870cc, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x4870c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4870c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x4870d0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x38, 4) | inferred |
| 6 | 0x4870d4 | if ((register, 0x4000, 1)) goto (ram, 0x4870f0, 1) |  | (ram, 0x4870f0, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x4870dc | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 8 | 0x4870e0 | if ((register, 0x4000, 1)) goto (ram, 0x4870f0, 1) |  | (ram, 0x4870f0, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x4870ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x4870ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x4870f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x4870f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4870b0\n0x4870bc"]
    BB1["Block 1\n0x4870cc\n0x4870d4"]
    BB2["Block 2\n0x4870d8\n0x4870e0"]
    BB3["Block 3\n0x4870f0\n0x4870f8"]
    BB4["Block 4\n0x4870e4\n0x4870ec"]
    BB5["Block 5\n0x4870c0\n0x4870c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4870b0 | 0x4870bc | 0 | 2 |
| 1 | 0x4870cc | 0x4870d4 | 1 | 2 |
| 2 | 0x4870d8 | 0x4870e0 | 1 | 2 |
| 3 | 0x4870f0 | 0x4870f8 | 2 | 0 |
| 4 | 0x4870e4 | 0x4870ec | 1 | 0 |
| 5 | 0x4870c0 | 0x4870c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4870b0\n0x4870bf"]
    BB1["Block 1\n0x4870c0\n0x4870cb"]
    BB2["Block 2\n0x4870cc\n0x4870d7"]
    BB3["Block 3\n0x4870d8\n0x4870e3"]
    BB4["Block 4\n0x4870e4\n0x4870ef"]
    BB5["Block 5\n0x4870f0\n0x4870fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4870b0 | 0x4870bf | 4 |
| 1 | 0x4870c0 | 0x4870cb | 3 |
| 2 | 0x4870cc | 0x4870d7 | 3 |
| 3 | 0x4870d8 | 0x4870e3 | 3 |
| 4 | 0x4870e4 | 0x4870ef | 3 |
| 5 | 0x4870f0 | 0x4870fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsReleased -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CWidget` | `0x321360` | `0x4870b8` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x4870d0` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4870dc` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700b0` | — | — | INDIRECTION | No | Yes |
| `0x8ad9e0` | — | — | DATA | No | Yes |
| `0x92ad68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWidgetRegionTouchLayoutSelection::IsReleased | CWidgetRegionTouchLayoutSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
