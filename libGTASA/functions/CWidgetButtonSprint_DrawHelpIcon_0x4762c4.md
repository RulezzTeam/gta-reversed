# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetButtonSprint::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4762c4` |
| **Signature** | `void DrawHelpIcon(CWidgetButtonSprint * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSprint` |
| **Class** | `CWidgetButtonSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4762c4` .. `0x476363` |

## Function Metadata

**Comment:**

WidgetButtonSprint.cpp:51
DWARF DIE: 359b12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetButtonSprint * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4762c4
 * Qualified namespace: CWidgetButtonSprint
 * Class / struct (namespace): CWidgetButtonSprint
 * Signature: void DrawHelpIcon(CWidgetButtonSprint * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * CALLEE: DrawHelpIcon @ 0x32f680 | CWidgetButton
 * TYPE: CWidgetButtonSprint * | CWidgetButtonSprint
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSprint.cpp:51
   DWARF DIE: 359b12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetButtonSprint * this, char * pszCharacters,
   float fX, float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetButtonSprint::DrawHelpIcon
          (CWidgetButtonSprint *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_SPRINT);
  if (bVar1) {
    CHID::DrawHelpIcon(pszCharacters,HID_MAPPING_SPRINT,fX,fY,fHeight,nAlpha,false);
    return;
  }
  CWidgetButton::DrawHelpIcon(&this->super_CWidgetButton,pszCharacters,fX,fY,fHeight,nAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4762f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4762fc` | **CBRANCH** | `` | `(ram, 0x476334, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x476330` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (const, 0x2, 4), (register...` | Direct function call |
| 3 | `0x476330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x476360` | **CALL** | `` | `(ram, 0x32f680, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x476360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x476360` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 299 | 299 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 91 | 135 | 44 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 91 | 135 | 44 |
| fHeight | (register, 0x5040, 4) | ? | — | 91 | 135 | 44 |
| fY | (register, 0x5020, 4) | ? | — | 91 | 135 | 44 |
| nAlpha | (register, 0x4010, 4) | ? | — | 91 | 135 | 44 |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSprint * | 1 |
| fX | float | 1 |
| pszCharacters | char * | 1 |
| fHeight | float | 1 |
| fY | float | 1 |
| nAlpha | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4762c4 | — |
| block_1 | BlockNode | B1 | 0x476334 | — |
| block_2 | BlockNode | B2 | 0x476300 | — |
| stmt_0 | StmtNode | call | 0x4762f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4762fc | 1 |
| expr_3 | ExprNode | None (ram, 0x476334, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x476330 | 2 |
| expr_5 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x476330 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x476360 | 4 |
| expr_9 | ExprNode | None (ram, 0x32f680, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_10 | StmtNode | return | 0x476360 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476360 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4762f8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x2, 4) | inferred |
| 1 | 0x4762fc | if ((register, 0x4000, 1)) goto (ram, 0x476334, 1) |  | (ram, 0x476334, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x476330 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (const, 0x2, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (const, 0x2, 4), (regist... | inferred |
| 3 | 0x476330 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x476360 | (ram, 0x32f680, 8)((unique, 0x1000001c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4)) |  | (ram, 0x32f680, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x476360 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x476360 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4762c4\n0x4762fc"]
    BB1["Block 1\n0x476334\n0x476360"]
    BB2["Block 2\n0x476300\n0x476330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4762c4 | 0x4762fc | 0 | 2 |
| 1 | 0x476334 | 0x476360 | 1 | 0 |
| 2 | 0x476300 | 0x476330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4762c4\n0x4762ff"]
    BB1["Block 1\n0x476300\n0x476333"]
    BB2["Block 2\n0x476334\n0x476363"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4762c4 | 0x4762ff | 15 |
| 1 | 0x476300 | 0x476333 | 13 |
| 2 | 0x476334 | 0x476363 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSprint * |
| parameter | fX | float |
| parameter | pszCharacters | char * |
| parameter | fHeight | float |
| parameter | fY | float |
| parameter | nAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f680, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    Implements_callee["Implements"]
    DrawHelpIcon -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4762f8` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x476330` | No | Yes | DrawHelpIcon |
| `DrawHelpIcon` | `CWidgetButton` | `0x32f680` | `0x476360` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7f8` | — | — | INDIRECTION | No | Yes |
| `0x8ab468` | — | — | DATA | No | Yes |
| `0x928490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetButtonSprint::DrawHelpIcon | CWidgetButtonSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSprint`

```mermaid
classDiagram
    class CWidgetButtonSprint {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSprint()
        CWidgetButtonSprint()
        virtual Update()
        virtual IsDoubleTapped()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928460`
