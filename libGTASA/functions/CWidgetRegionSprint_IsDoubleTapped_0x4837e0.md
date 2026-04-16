# Function: `IsDoubleTapped`

> **Qualified Name:** `CWidgetRegionSprint::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4837e0` |
| **Signature** | `bool IsDoubleTapped(CWidgetRegionSprint * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4837e0` .. `0x48381b` |

## Function Metadata

**Comment:**

WidgetRegionSprint.cpp:94
DWARF DIE: 3ff04c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoubleTapped(CWidgetRegionSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4837e0
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: bool IsDoubleTapped(CWidgetRegionSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsDoubleTapped @ 0x326740 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WidgetRegionSprint.cpp:94
   DWARF DIE: 3ff04c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoubleTapped(CWidgetRegionSprint * this) */

bool __thiscall CWidgetRegionSprint::IsDoubleTapped(CWidgetRegionSprint *this)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_JUMP);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_JUMP);
    return bVar1;
  }
  bVar1 = CWidget::IsDoubleTapped((CWidget *)this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4837f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3, 4)` | Direct function call |
| 1 | `0x4837f8` | **CBRANCH** | `` | `(ram, 0x48380c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x483808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x483808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x483808` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x483818` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326740, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 6 | `0x483818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x483818` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 8 | `0x483818` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 26 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 75 | 24 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 74 | 35 |
| this | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSprint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4837e0 | — |
| block_1 | BlockNode | B1 | 0x48380c | — |
| block_2 | BlockNode | B2 | 0x4837fc | — |
| stmt_0 | StmtNode | call | 0x4837f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4837f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x48380c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x483808 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | return | 0x483808 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x483808 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x483818 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x326740, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | return | 0x483818 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x483818 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x483818 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4837f4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3, 4) | inferred |
| 1 | 0x4837f8 | if ((register, 0x4000, 1)) goto (ram, 0x48380c, 1) |  | (ram, 0x48380c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x483808 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3, 4) | inferred |
| 3 | 0x483808 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x483808 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x483818 | (register, 0x4000, 1) = (ram, 0x326740, 8)((unique, 0x1000001c, 8)) | (register, 0x4000, 1) | (ram, 0x326740, 8), (unique, 0x1000001c, 8) | inferred |
| 6 | 0x483818 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x483818 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x483818 | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4837e0\n0x4837f8"]
    BB1["Block 1\n0x48380c\n0x483818"]
    BB2["Block 2\n0x4837fc\n0x483808"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4837e0 | 0x4837f8 | 0 | 2 |
| 1 | 0x48380c | 0x483818 | 1 | 0 |
| 2 | 0x4837fc | 0x483808 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4837e0\n0x4837fb"]
    BB1["Block 1\n0x4837fc\n0x48380b"]
    BB2["Block 2\n0x48380c\n0x48381b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4837e0 | 0x4837fb | 7 |
| 1 | 0x4837fc | 0x48380b | 4 |
| 2 | 0x48380c | 0x48381b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    Implements_callee["Implements"]
    IsDoubleTapped -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsDoubleTapped -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4837f4` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x483808` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CWidget` | `0x326740` | `0x483818` | No | Yes | IsDoubleTapped |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff50` | — | — | INDIRECTION | No | Yes |
| `0x8ad3f8` | — | — | DATA | No | Yes |
| `0x92a788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSprint::IsDoubleTapped | CWidgetRegionSprint | WRITE | Yes | Yes |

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
