# Function: `IsDoubleTapped`

> **Qualified Name:** `CWidgetRegionMove::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48234c` |
| **Signature** | `bool IsDoubleTapped(CWidgetRegionMove * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x48234c` .. `0x4823bb` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:142
DWARF DIE: 3e4c99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoubleTapped(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48234c
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: bool IsDoubleTapped(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetNumTapsInTime @ 0x321ab0 | CWidget
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:142
   DWARF DIE: 3e4c99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoubleTapped(CWidgetRegionMove * this) */

bool __thiscall CWidgetRegionMove::IsDoubleTapped(CWidgetRegionMove *this)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = CHID::Replaces(HID_MAPPING_CROUCH);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_CROUCH);
    return bVar1;
  }
  bVar1 = CHID::Implements(HID_MAPPING_CROUCH);
  if ((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_CROUCH), bVar1)) {
    bVar1 = true;
  }
  else {
    iVar2 = CWidget::GetNumTapsInTime((CWidget *)this,0.33);
    bVar1 = 1 < iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x482364` | **CBRANCH** | `` | `(ram, 0x482378, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x482374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x4, 4)` | Direct function call |
| 3 | `0x482374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x482374` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x48237c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x4, 4)` | Direct function call |
| 6 | `0x482380` | **CBRANCH** | `` | `(ram, 0x482398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x482388` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x4, 4)` | Direct function call |
| 8 | `0x48238c` | **CBRANCH** | `` | `(ram, 0x482398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x482390` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x482394` | **BRANCH** | `` | `(ram, 0x4823b0, 1)` | Unconditional jump to target address |
| 11 | `0x4823a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321ab0, 8), (unique, 0x10000032, 8), (const, 0x3ea8f5c3, 4)` | Direct function call |
| 12 | `0x4823a4` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x4823ac` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 14 | `0x4823b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4823b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4823b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 288 | 288 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 88 | 13 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 88 | 264 | 176 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 183 | 264 | 81 |
| bVar1 | (register, 0x4000, 1) | ? | — | 264 | 265 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 182 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4823b0 | COPY@0x4823b8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48234c | — |
| block_1 | BlockNode | B1 | 0x482378 | — |
| block_2 | BlockNode | B2 | 0x482384 | — |
| block_3 | BlockNode | B3 | 0x482398 | — |
| block_4 | BlockNode | B4 | 0x482390 | — |
| block_5 | BlockNode | B5 | 0x4823b0 | — |
| block_6 | BlockNode | B6 | 0x482368 | — |
| stmt_0 | StmtNode | call | 0x482360 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x482364 | 1 |
| expr_3 | ExprNode | None (ram, 0x482378, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x482374 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | return | 0x482374 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x482374 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x48237c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x482380 | 6 |
| expr_13 | ExprNode | None (ram, 0x482398, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x482388 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x48238c | 8 |
| expr_17 | ExprNode | None (ram, 0x482398, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x482390 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x482394 | 10 |
| expr_21 | ExprNode | None (ram, 0x4823b0, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4823a4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x321ab0, 8), (unique, 0x10000032, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4823a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4823ac | 13 |
| expr_27 | ExprNode | (unique, 0x5a00, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4823b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5a00, 1) | — | — |
| stmt_30 | StmtNode | return | 0x4823b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4823b8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482360 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0x4, 4) | inferred |
| 1 | 0x482364 | if ((register, 0x4000, 1)) goto (ram, 0x482378, 1) |  | (ram, 0x482378, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x482374 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x4, 4) | inferred |
| 3 | 0x482374 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x482374 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x48237c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x4, 4) | inferred |
| 6 | 0x482380 | if ((register, 0x4000, 1)) goto (ram, 0x482398, 1) |  | (ram, 0x482398, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x482388 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x4, 4) | inferred |
| 8 | 0x48238c | if ((register, 0x4000, 1)) goto (ram, 0x482398, 1) |  | (ram, 0x482398, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x482390 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x482394 | branch((ram, 0x4823b0, 1)) |  | (ram, 0x4823b0, 1) | inferred |
| 11 | 0x4823a4 | (register, 0x4000, 4) = (ram, 0x321ab0, 8)((unique, 0x10000032, 8), (const, 0x3ea8f5c3, 4)) | (register, 0x4000, 4) | (ram, 0x321ab0, 8), (unique, 0x10000032, 8), (const, 0x3ea8f5c3, 4) | inferred |
| 12 | 0x4823a4 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x4823ac | (unique, 0x5a00, 1) = int_sless((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x5a00, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x4823b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5a00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5a00, 1) | inferred |
| 15 | 0x4823b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4823b8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48234c\n0x482364"]
    BB1["Block 1\n0x482378\n0x482380"]
    BB2["Block 2\n0x482384\n0x48238c"]
    BB3["Block 3\n0x482398\n0x4823ac"]
    BB4["Block 4\n0x482390\n0x482394"]
    BB5["Block 5\n0x4823b0\n0x4823b8"]
    BB6["Block 6\n0x482368\n0x482374"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48234c | 0x482364 | 0 | 2 |
| 1 | 0x482378 | 0x482380 | 1 | 2 |
| 2 | 0x482384 | 0x48238c | 1 | 2 |
| 3 | 0x482398 | 0x4823ac | 2 | 1 |
| 4 | 0x482390 | 0x482394 | 1 | 1 |
| 5 | 0x4823b0 | 0x4823b8 | 2 | 0 |
| 6 | 0x482368 | 0x482374 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48234c\n0x482367"]
    BB1["Block 1\n0x482368\n0x482377"]
    BB2["Block 2\n0x482378\n0x482383"]
    BB3["Block 3\n0x482384\n0x48238f"]
    BB4["Block 4\n0x482390\n0x482397"]
    BB5["Block 5\n0x482398\n0x4823af"]
    BB6["Block 6\n0x4823b0\n0x4823bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48234c | 0x482367 | 7 |
| 1 | 0x482368 | 0x482377 | 4 |
| 2 | 0x482378 | 0x482383 | 3 |
| 3 | 0x482384 | 0x48238f | 3 |
| 4 | 0x482390 | 0x482397 | 2 |
| 5 | 0x482398 | 0x4823af | 6 |
| 6 | 0x4823b0 | 0x4823bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x321ab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    Replaces_callee["Replaces"]
    IsDoubleTapped -->|"call"| Replaces_callee
    IsReleased_callee["IsReleased"]
    IsDoubleTapped -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsDoubleTapped -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsDoubleTapped -->|"call"| IsReleased_callee
    GetNumTapsInTime_callee["GetNumTapsInTime"]
    IsDoubleTapped -->|"call"| GetNumTapsInTime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x482360` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x482374` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x48237c` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x482388` | No | Yes | IsReleased |
| `GetNumTapsInTime` | `CWidget` | `0x321ab0` | `0x4823a4` | No | Yes | GetNumTapsInTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe48` | — | — | INDIRECTION | No | Yes |
| `0x8acff8` | — | — | DATA | No | Yes |
| `0x92a1c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
