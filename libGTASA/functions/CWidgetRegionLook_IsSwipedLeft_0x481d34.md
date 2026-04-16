# Function: `IsSwipedLeft`

> **Qualified Name:** `CWidgetRegionLook::IsSwipedLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481d34` |
| **Signature** | `bool IsSwipedLeft(CWidgetRegionLook * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x481d34` .. `0x481d97` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:248
DWARF DIE: 3df73e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedLeft(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481d34
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: bool IsSwipedLeft(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsSwipedLeft @ 0x32f660 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:248
   DWARF DIE: 3df73e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedLeft(CWidgetRegionLook * this) */

bool __thiscall CWidgetRegionLook::IsSwipedLeft(CWidgetRegionLook *this)

{
  bool bVar1;
  
  bVar1 = CHID::Replaces(HID_MAPPING_PREV_TARGET);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_PREV_TARGET);
    return bVar1;
  }
  bVar1 = CHID::Implements(HID_MAPPING_PREV_TARGET);
  if ((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_PREV_TARGET), bVar1)) {
    return true;
  }
  bVar1 = CWidget::IsSwipedLeft((CWidget *)this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x51, 4)` | Direct function call |
| 1 | `0x481d4c` | **CBRANCH** | `` | `(ram, 0x481d60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x481d5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x51, 4)` | Direct function call |
| 3 | `0x481d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x481d5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x481d64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x51, 4)` | Direct function call |
| 6 | `0x481d68` | **CBRANCH** | `` | `(ram, 0x481d88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x481d70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x51, 4)` | Direct function call |
| 8 | `0x481d74` | **CBRANCH** | `` | `(ram, 0x481d88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x481d84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x481d94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f660, 8), (unique, 0x10000030, 8)` | Direct function call |
| 12 | `0x481d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x481d94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x481d94` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 128 | 53 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 126 | 91 |
| this | (register, 0x4000, 8) | ? | — | 179 | 179 | 0 |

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
| block_0 | BlockNode | B0 | 0x481d34 | — |
| block_1 | BlockNode | B1 | 0x481d60 | — |
| block_2 | BlockNode | B2 | 0x481d6c | — |
| block_3 | BlockNode | B3 | 0x481d88 | — |
| block_4 | BlockNode | B4 | 0x481d78 | — |
| block_5 | BlockNode | B5 | 0x481d50 | — |
| stmt_0 | StmtNode | call | 0x481d48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x51, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x481d4c | 1 |
| expr_3 | ExprNode | None (ram, 0x481d60, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x481d5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x51, 4) | — | — |
| stmt_6 | StmtNode | return | 0x481d5c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x481d5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x481d64 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x51, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x481d68 | 6 |
| expr_13 | ExprNode | None (ram, 0x481d88, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x481d70 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x51, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x481d74 | 8 |
| expr_17 | ExprNode | None (ram, 0x481d88, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | return | 0x481d84 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x481d84 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x481d94 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32f660, 8), (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | return | 0x481d94 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x481d94 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x481d94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481d48 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x51, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x51, 4) | inferred |
| 1 | 0x481d4c | if ((register, 0x4000, 1)) goto (ram, 0x481d60, 1) |  | (ram, 0x481d60, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x481d5c | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x51, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x51, 4) | inferred |
| 3 | 0x481d5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x481d5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x481d64 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x51, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x51, 4) | inferred |
| 6 | 0x481d68 | if ((register, 0x4000, 1)) goto (ram, 0x481d88, 1) |  | (ram, 0x481d88, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x481d70 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x51, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x51, 4) | inferred |
| 8 | 0x481d74 | if ((register, 0x4000, 1)) goto (ram, 0x481d88, 1) |  | (ram, 0x481d88, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x481d84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x481d84 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x481d94 | (register, 0x4000, 1) = (ram, 0x32f660, 8)((unique, 0x10000030, 8)) | (register, 0x4000, 1) | (ram, 0x32f660, 8), (unique, 0x10000030, 8) | inferred |
| 12 | 0x481d94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x481d94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x481d94 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481d34\n0x481d4c"]
    BB1["Block 1\n0x481d60\n0x481d68"]
    BB2["Block 2\n0x481d6c\n0x481d74"]
    BB3["Block 3\n0x481d88\n0x481d94"]
    BB4["Block 4\n0x481d78\n0x481d84"]
    BB5["Block 5\n0x481d50\n0x481d5c"]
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
| 0 | 0x481d34 | 0x481d4c | 0 | 2 |
| 1 | 0x481d60 | 0x481d68 | 1 | 2 |
| 2 | 0x481d6c | 0x481d74 | 1 | 2 |
| 3 | 0x481d88 | 0x481d94 | 2 | 0 |
| 4 | 0x481d78 | 0x481d84 | 1 | 0 |
| 5 | 0x481d50 | 0x481d5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481d34\n0x481d4f"]
    BB1["Block 1\n0x481d50\n0x481d5f"]
    BB2["Block 2\n0x481d60\n0x481d6b"]
    BB3["Block 3\n0x481d6c\n0x481d77"]
    BB4["Block 4\n0x481d78\n0x481d87"]
    BB5["Block 5\n0x481d88\n0x481d97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481d34 | 0x481d4f | 7 |
| 1 | 0x481d50 | 0x481d5f | 4 |
| 2 | 0x481d60 | 0x481d6b | 3 |
| 3 | 0x481d6c | 0x481d77 | 3 |
| 4 | 0x481d78 | 0x481d87 | 4 |
| 5 | 0x481d88 | 0x481d97 | 4 |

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
| call_arg | callee: (ram, 0x32f660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedLeft["IsSwipedLeft"]
    Replaces_callee["Replaces"]
    IsSwipedLeft -->|"call"| Replaces_callee
    IsReleased_callee["IsReleased"]
    IsSwipedLeft -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsSwipedLeft -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsSwipedLeft -->|"call"| IsReleased_callee
    IsSwipedLeft_callee["IsSwipedLeft"]
    IsSwipedLeft -->|"call"| IsSwipedLeft_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x481d48` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x481d5c` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x481d64` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x481d70` | No | Yes | IsReleased |
| `IsSwipedLeft` | `CWidget` | `0x32f660` | `0x481d94` | No | Yes | IsSwipedLeft |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdf8` | — | — | INDIRECTION | No | Yes |
| `0x8aceb0` | — | — | DATA | No | Yes |
| `0x92a0d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | WRITE | Yes | Yes |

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
