# Function: `CWidgetRegionBasketBallJump`

> **Qualified Name:** `CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480588` |
| **Signature** | `void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x480588` .. `0x4805cf` |

## Function Metadata

**Comment:**

WidgetRegionBasketBallJump.cpp:8
DWARF DIE: 3bfb20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480588
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */
/* WidgetRegionBasketBallJump.cpp:8
   DWARF DIE: 3bfb20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this,
   char * pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump
          (CWidgetRegionBasketBallJump *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  uint uVar1;
  
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN)
  ;
  uVar1 = (this->super_CWidgetRegion).super_CWidget.m_nFlags;
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidget_00929a80;
  (this->super_CWidgetRegion).super_CWidget.m_nFlags = uVar1 | 4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4805a0` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4805a0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4805ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4805ac` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4805ac` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4805ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4805b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x4805b0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4805b0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4805b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4805b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 11 | `0x4805b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x929a80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4805b8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4805b8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4805b8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4805b8` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 16 | `0x4805bc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 17 | `0x4805c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 18 | `0x4805c0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4805c0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4805c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4805cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 102 | 18 |
| pszSprite | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 42 | 15 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionBasketBallJump * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480588 | — |
| stmt_0 | StmtNode | call | 0x4805a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4805a0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4805ac | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4805ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4805ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4805ac | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4805b0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4805b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4805b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4805b0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0xa4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4805b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4805b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x929a80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4805b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4805b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4805b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4805b8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4805bc | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4805c0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4805c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4805c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4805c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8c, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4805cc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4805a0 | (ram, 0x326ac0, 8)((unique, 0x100000a1, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4805a0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4805ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4805ac | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4805ac | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4805ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x4805b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x4805b0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4805b0 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4805b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0xa4, 8) | inferred |
| 10 | 0x4805b8 | *((unique, 0x10000091, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x100000a9, 8) | exact |
| 11 | 0x4805b8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x929a80, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x929a80, 8) | inferred |
| 12 | 0x4805b8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4805b8 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4805b8 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4805b8 | (unique, 0x100000a9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000009, 8) | inferred |
| 16 | 0x4805bc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x4805c0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 18 | 0x4805c0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4805c0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4805c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8c, 8) | inferred |
| 21 | 0x4805cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480588\n0x4805cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480588 | 0x4805cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480588\n0x4805cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480588 | 0x4805cf | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionBasketBallJump * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionBasketBallJump["CWidgetRegionBasketBallJump"]
    CWidgetRegionBasketBallJump_caller["CWidgetRegionBasketBallJump"]
    CWidgetRegionBasketBallJump_caller --> CWidgetRegionBasketBallJump
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionBasketBallJump -->|"call"| CWidgetRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionBasketBallJump` | `CWidgetRegionBasketBallJump` | `0x324890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x4805a0` | No | Yes | CWidgetRegion |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434f8` | — | — | DATA | No | Yes |
| `0x32489c` | CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | COMPUTED_CALL | Yes | Yes |
| `0x86fcc0` | — | — | INDIRECTION | No | Yes |
| `0x8ac9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | WRITE | Yes | Yes |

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
