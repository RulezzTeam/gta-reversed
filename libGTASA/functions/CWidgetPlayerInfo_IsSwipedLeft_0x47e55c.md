# Function: `IsSwipedLeft`

> **Qualified Name:** `CWidgetPlayerInfo::IsSwipedLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e55c` |
| **Signature** | `bool IsSwipedLeft(CWidgetPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x47e55c` .. `0x47e5bf` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:575
DWARF DIE: 3a4671
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedLeft(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e55c
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool IsSwipedLeft(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsJustPressed @ 0x322460 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsSwipedLeft @ 0x32f660 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:575
   DWARF DIE: 3a4671
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedLeft(CWidgetPlayerInfo * this) */

bool __thiscall CWidgetPlayerInfo::IsSwipedLeft(CWidgetPlayerInfo *this)

{
  bool bVar1;
  
  bVar1 = CHID::Replaces(HID_MAPPING_PREV_WEAPON);
  if (bVar1) {
    bVar1 = CHID::IsJustPressed(HID_MAPPING_PREV_WEAPON);
    return bVar1;
  }
  bVar1 = CHID::Implements(HID_MAPPING_PREV_WEAPON);
  if ((bVar1) && (bVar1 = CHID::IsJustPressed(HID_MAPPING_PREV_WEAPON), bVar1)) {
    return true;
  }
  bVar1 = CWidget::IsSwipedLeft(&this->super_CWidget);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e570` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x10, 4)` | Direct function call |
| 1 | `0x47e574` | **CBRANCH** | `` | `(ram, 0x47e588, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47e584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322460, 8), (const, 0x10, 4)` | Direct function call |
| 3 | `0x47e584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x47e584` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x47e58c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x10, 4)` | Direct function call |
| 6 | `0x47e590` | **CBRANCH** | `` | `(ram, 0x47e5b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x47e598` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322460, 8), (const, 0x10, 4)` | Direct function call |
| 8 | `0x47e59c` | **CBRANCH** | `` | `(ram, 0x47e5b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x47e5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x47e5ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x47e5bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f660, 8), (unique, 0x10000030, 8)` | Direct function call |
| 12 | `0x47e5bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x47e5bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x47e5bc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 128 | 53 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 126 | 91 |
| this | (register, 0x4000, 8) | ? | — | 179 | 179 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e55c | — |
| block_1 | BlockNode | B1 | 0x47e588 | — |
| block_2 | BlockNode | B2 | 0x47e594 | — |
| block_3 | BlockNode | B3 | 0x47e5b0 | — |
| block_4 | BlockNode | B4 | 0x47e5a0 | — |
| block_5 | BlockNode | B5 | 0x47e578 | — |
| stmt_0 | StmtNode | call | 0x47e570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x10, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x47e574 | 1 |
| expr_3 | ExprNode | None (ram, 0x47e588, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x47e584 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x322460, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | return | 0x47e584 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x47e584 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x47e58c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x47e590 | 6 |
| expr_13 | ExprNode | None (ram, 0x47e5b0, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x47e598 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x322460, 8), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x47e59c | 8 |
| expr_17 | ExprNode | None (ram, 0x47e5b0, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | return | 0x47e5ac | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47e5ac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x47e5bc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32f660, 8), (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | return | 0x47e5bc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x47e5bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47e5bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e570 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x10, 4) | inferred |
| 1 | 0x47e574 | if ((register, 0x4000, 1)) goto (ram, 0x47e588, 1) |  | (ram, 0x47e588, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x47e584 | (register, 0x4000, 1) = (ram, 0x322460, 8)((const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x322460, 8), (const, 0x10, 4) | inferred |
| 3 | 0x47e584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x47e584 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x47e58c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x10, 4) | inferred |
| 6 | 0x47e590 | if ((register, 0x4000, 1)) goto (ram, 0x47e5b0, 1) |  | (ram, 0x47e5b0, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x47e598 | (register, 0x4000, 1) = (ram, 0x322460, 8)((const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x322460, 8), (const, 0x10, 4) | inferred |
| 8 | 0x47e59c | if ((register, 0x4000, 1)) goto (ram, 0x47e5b0, 1) |  | (ram, 0x47e5b0, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x47e5ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x47e5ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x47e5bc | (register, 0x4000, 1) = (ram, 0x32f660, 8)((unique, 0x10000030, 8)) | (register, 0x4000, 1) | (ram, 0x32f660, 8), (unique, 0x10000030, 8) | inferred |
| 12 | 0x47e5bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x47e5bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x47e5bc | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47e55c\n0x47e574"]
    BB1["Block 1\n0x47e588\n0x47e590"]
    BB2["Block 2\n0x47e594\n0x47e59c"]
    BB3["Block 3\n0x47e5b0\n0x47e5bc"]
    BB4["Block 4\n0x47e5a0\n0x47e5ac"]
    BB5["Block 5\n0x47e578\n0x47e584"]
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
| 0 | 0x47e55c | 0x47e574 | 0 | 2 |
| 1 | 0x47e588 | 0x47e590 | 1 | 2 |
| 2 | 0x47e594 | 0x47e59c | 1 | 2 |
| 3 | 0x47e5b0 | 0x47e5bc | 2 | 0 |
| 4 | 0x47e5a0 | 0x47e5ac | 1 | 0 |
| 5 | 0x47e578 | 0x47e584 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47e55c\n0x47e577"]
    BB1["Block 1\n0x47e578\n0x47e587"]
    BB2["Block 2\n0x47e588\n0x47e593"]
    BB3["Block 3\n0x47e594\n0x47e59f"]
    BB4["Block 4\n0x47e5a0\n0x47e5af"]
    BB5["Block 5\n0x47e5b0\n0x47e5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e55c | 0x47e577 | 7 |
| 1 | 0x47e578 | 0x47e587 | 4 |
| 2 | 0x47e588 | 0x47e593 | 3 |
| 3 | 0x47e594 | 0x47e59f | 3 |
| 4 | 0x47e5a0 | 0x47e5af | 4 |
| 5 | 0x47e5b0 | 0x47e5bf | 4 |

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
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x322460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x322460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32f660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedLeft["IsSwipedLeft"]
    Replaces_callee["Replaces"]
    IsSwipedLeft -->|"call"| Replaces_callee
    IsJustPressed_callee["IsJustPressed"]
    IsSwipedLeft -->|"call"| IsJustPressed_callee
    Implements_callee["Implements"]
    IsSwipedLeft -->|"call"| Implements_callee
    IsJustPressed_callee["IsJustPressed"]
    IsSwipedLeft -->|"call"| IsJustPressed_callee
    IsSwipedLeft_callee["IsSwipedLeft"]
    IsSwipedLeft -->|"call"| IsSwipedLeft_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x47e570` | No | Yes | Replaces |
| `IsJustPressed` | `CHID` | `0x322460` | `0x47e584` | No | Yes | IsJustPressed |
| `Implements` | `CHID` | `0x321cd0` | `0x47e58c` | No | Yes | Implements |
| `IsJustPressed` | `CHID` | `0x322460` | `0x47e598` | No | Yes | IsJustPressed |
| `IsSwipedLeft` | `CWidget` | `0x32f660` | `0x47e5bc` | No | Yes | IsSwipedLeft |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb38` | — | — | INDIRECTION | No | Yes |
| `0x8ac350` | — | — | DATA | No | Yes |
| `0x9292f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
