# Function: `Update`

> **Qualified Name:** `CWidgetRegionBasketBallJump::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4805d0` |
| **Signature** | `void Update(CWidgetRegionBasketBallJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4805d0` .. `0x4805ff` |

## Function Metadata

**Comment:**

WidgetRegionBasketBallJump.cpp:14
DWARF DIE: 3bfb69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionBasketBallJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4805d0
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: void Update(CWidgetRegionBasketBallJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */
/* WidgetRegionBasketBallJump.cpp:14
   DWARF DIE: 3bfb69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionBasketBallJump * this) */

void __thiscall CWidgetRegionBasketBallJump::Update(CWidgetRegionBasketBallJump *this)

{
  bool bVar1;
  
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  bVar1 = CTouchInterface::IsTouchDown((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  if (!bVar1) {
    (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4805e0` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x10000063, 8)` | Direct function call |
| 1 | `0x4805e0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4805e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4805e4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4805e4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4805e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4805e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x4805ec` | **CBRANCH** | `` | `(ram, 0x4805f4, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4805ec` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x4805f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x4805f0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4805f0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4805f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4805fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 88 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 77 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionBasketBallJump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4805d0 | — |
| block_1 | BlockNode | B1 | 0x4805f0 | — |
| block_2 | BlockNode | B2 | 0x4805f4 | — |
| stmt_0 | StmtNode | call | 0x4805e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4805e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4805e4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4805e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4805e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4805e4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x84, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4805e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4805ec | 7 |
| expr_15 | ExprNode | None (ram, 0x4805f4, 1), (unique, 0x10000012, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4805ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | store | 0x4805f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4805f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4805f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4805f0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0xa4, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4805fc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4805e0 | (ram, 0x3235c0, 8)((unique, 0x10000063, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x10000063, 8) | inferred |
| 1 | 0x4805e0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4805e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4805e4 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4805e4 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4805e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x84, 8) | inferred |
| 6 | 0x4805e8 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x4805ec | if ((unique, 0x10000012, 1)) goto (ram, 0x4805f4, 1) |  | (ram, 0x4805f4, 1), (unique, 0x10000012, 1) | inferred |
| 8 | 0x4805ec | (unique, 0x10000012, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x4805f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x4805f0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4805f0 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4805f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0xa4, 8) | inferred |
| 13 | 0x4805fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4805d0\n0x4805ec"]
    BB1["Block 1\n0x4805f0\n0x4805f0"]
    BB2["Block 2\n0x4805f4\n0x4805fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4805d0 | 0x4805ec | 0 | 2 |
| 1 | 0x4805f0 | 0x4805f0 | 1 | 1 |
| 2 | 0x4805f4 | 0x4805fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4805d0\n0x4805ef"]
    BB1["Block 1\n0x4805f0\n0x4805f3"]
    BB2["Block 2\n0x4805f4\n0x4805ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4805d0 | 0x4805ef | 8 |
| 1 | 0x4805f0 | 0x4805f3 | 1 |
| 2 | 0x4805f4 | 0x4805ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionBasketBallJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x4805e0` | No | Yes | Update |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x4805e8` | No | Yes | IsTouchDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fcc8` | — | — | INDIRECTION | No | Yes |
| `0x8ac9e8` | — | — | DATA | No | Yes |
| `0x929b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionBasketBallJump::Update | CWidgetRegionBasketBallJump | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionBasketBallJump`

```mermaid
classDiagram
    class CWidgetRegionBasketBallJump {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionBasketBallJump()
        CWidgetRegionBasketBallJump()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929a70`
