# Function: `IsSwipedRight`

> **Qualified Name:** `CWidgetRegionLook::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481d98` |
| **Signature** | `bool IsSwipedRight(CWidgetRegionLook * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x481d98` .. `0x481dfb` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:261
DWARF DIE: 3df765
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedRight(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481d98
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: bool IsSwipedRight(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsSwipedRight @ 0x328b50 | CWidget
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:261
   DWARF DIE: 3df765
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedRight(CWidgetRegionLook * this) */

bool __thiscall CWidgetRegionLook::IsSwipedRight(CWidgetRegionLook *this)

{
  bool bVar1;
  
  bVar1 = CHID::Replaces(HID_MAPPING_NEXT_TARGET);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_NEXT_TARGET);
    return bVar1;
  }
  bVar1 = CHID::Implements(HID_MAPPING_NEXT_TARGET);
  if ((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_NEXT_TARGET), bVar1)) {
    return true;
  }
  bVar1 = CWidget::IsSwipedRight((CWidget *)this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481dac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x50, 4)` | Direct function call |
| 1 | `0x481db0` | **CBRANCH** | `` | `(ram, 0x481dc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x481dc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x50, 4)` | Direct function call |
| 3 | `0x481dc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x481dc0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x481dc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x50, 4)` | Direct function call |
| 6 | `0x481dcc` | **CBRANCH** | `` | `(ram, 0x481dec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x481dd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x50, 4)` | Direct function call |
| 8 | `0x481dd8` | **CBRANCH** | `` | `(ram, 0x481dec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481de8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x481de8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x481df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b50, 8), (unique, 0x10000030, 8)` | Direct function call |
| 12 | `0x481df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x481df8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x481df8` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 179 | 179 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 128 | 53 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 126 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |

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
| block_0 | BlockNode | B0 | 0x481d98 | — |
| block_1 | BlockNode | B1 | 0x481dc4 | — |
| block_2 | BlockNode | B2 | 0x481dd0 | — |
| block_3 | BlockNode | B3 | 0x481dec | — |
| block_4 | BlockNode | B4 | 0x481ddc | — |
| block_5 | BlockNode | B5 | 0x481db4 | — |
| stmt_0 | StmtNode | call | 0x481dac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x50, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x481db0 | 1 |
| expr_3 | ExprNode | None (ram, 0x481dc4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x481dc0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x50, 4) | — | — |
| stmt_6 | StmtNode | return | 0x481dc0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x481dc0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x481dc8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x481dcc | 6 |
| expr_13 | ExprNode | None (ram, 0x481dec, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x481dd4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x481dd8 | 8 |
| expr_17 | ExprNode | None (ram, 0x481dec, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | return | 0x481de8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x481de8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x481df8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x328b50, 8), (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | return | 0x481df8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x481df8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x481df8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481dac | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x50, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x50, 4) | inferred |
| 1 | 0x481db0 | if ((register, 0x4000, 1)) goto (ram, 0x481dc4, 1) |  | (ram, 0x481dc4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x481dc0 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x50, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x50, 4) | inferred |
| 3 | 0x481dc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x481dc0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x481dc8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x50, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x50, 4) | inferred |
| 6 | 0x481dcc | if ((register, 0x4000, 1)) goto (ram, 0x481dec, 1) |  | (ram, 0x481dec, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x481dd4 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x50, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x50, 4) | inferred |
| 8 | 0x481dd8 | if ((register, 0x4000, 1)) goto (ram, 0x481dec, 1) |  | (ram, 0x481dec, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x481de8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x481de8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x481df8 | (register, 0x4000, 1) = (ram, 0x328b50, 8)((unique, 0x10000030, 8)) | (register, 0x4000, 1) | (ram, 0x328b50, 8), (unique, 0x10000030, 8) | inferred |
| 12 | 0x481df8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x481df8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x481df8 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481d98\n0x481db0"]
    BB1["Block 1\n0x481dc4\n0x481dcc"]
    BB2["Block 2\n0x481dd0\n0x481dd8"]
    BB3["Block 3\n0x481dec\n0x481df8"]
    BB4["Block 4\n0x481ddc\n0x481de8"]
    BB5["Block 5\n0x481db4\n0x481dc0"]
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
| 0 | 0x481d98 | 0x481db0 | 0 | 2 |
| 1 | 0x481dc4 | 0x481dcc | 1 | 2 |
| 2 | 0x481dd0 | 0x481dd8 | 1 | 2 |
| 3 | 0x481dec | 0x481df8 | 2 | 0 |
| 4 | 0x481ddc | 0x481de8 | 1 | 0 |
| 5 | 0x481db4 | 0x481dc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481d98\n0x481db3"]
    BB1["Block 1\n0x481db4\n0x481dc3"]
    BB2["Block 2\n0x481dc4\n0x481dcf"]
    BB3["Block 3\n0x481dd0\n0x481ddb"]
    BB4["Block 4\n0x481ddc\n0x481deb"]
    BB5["Block 5\n0x481dec\n0x481dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481d98 | 0x481db3 | 7 |
| 1 | 0x481db4 | 0x481dc3 | 4 |
| 2 | 0x481dc4 | 0x481dcf | 3 |
| 3 | 0x481dd0 | 0x481ddb | 3 |
| 4 | 0x481ddc | 0x481deb | 4 |
| 5 | 0x481dec | 0x481dfb | 4 |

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
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    Replaces_callee["Replaces"]
    IsSwipedRight -->|"call"| Replaces_callee
    IsReleased_callee["IsReleased"]
    IsSwipedRight -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsSwipedRight -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsSwipedRight -->|"call"| IsReleased_callee
    IsSwipedRight_callee["IsSwipedRight"]
    IsSwipedRight -->|"call"| IsSwipedRight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x481dac` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x481dc0` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x481dc8` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x481dd4` | No | Yes | IsReleased |
| `IsSwipedRight` | `CWidget` | `0x328b50` | `0x481df8` | No | Yes | IsSwipedRight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe00` | — | — | INDIRECTION | No | Yes |
| `0x8aced0` | — | — | DATA | No | Yes |
| `0x92a0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
