# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidget::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472f88` |
| **Signature** | `void DrawHelpIcon(CWidget * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x472f88` .. `0x47300f` |

## Function Metadata

**Comment:**

Widget.cpp:496
DWARF DIE: 3079d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidget * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472f88
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void DrawHelpIcon(CWidget * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* Widget.cpp:496
   DWARF DIE: 3079d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidget * this, char * pszCharacters, float fX, float
   fY, float fHeight, int nAlpha) */

void __thiscall
CWidget::DrawHelpIcon(CWidget *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(this->m_HIDMapping);
  if (bVar1) {
    CHID::DrawHelpIcon(pszCharacters,this->m_HIDMapping,fX,fY,fHeight,nAlpha,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x472fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x472fbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 3 | `0x472fc0` | **CBRANCH** | `` | `(ram, 0x472ff8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x472fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x472fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x472ff4` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 7 | `0x472ff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x47300c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAlpha | (register, 0x4010, 4) | ? | — | 95 | 95 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 95 | 95 | 0 |
| this | (register, 0x4000, 8) | ? | — | 245 | 246 | 1 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 95 | 95 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 95 | 95 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| fX | (register, 0x5000, 4) | ? | — | 95 | 95 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAlpha | int | 1 |
| fHeight | float | 1 |
| this | CWidget * | 1 |
| pszCharacters | char * | 1 |
| fY | float | 1 |
| fX | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472f88 | — |
| block_1 | BlockNode | B1 | 0x472ff8 | — |
| block_2 | BlockNode | B2 | 0x472fc4 | — |
| stmt_0 | StmtNode | load | 0x472fa4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472fa4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x472fbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x472fc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x472ff8, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x472fc4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x472fc4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x472ff4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_14 | StmtNode | return | 0x472ff4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x47300c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x472fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x472fbc | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 3 | 0x472fc0 | if ((register, 0x4000, 1)) goto (ram, 0x472ff8, 1) |  | (ram, 0x472ff8, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x472fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x472fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x472ff4 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 7 | 0x472ff4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x47300c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x472f88\n0x472fc0"]
    BB1["Block 1\n0x472ff8\n0x47300c"]
    BB2["Block 2\n0x472fc4\n0x472ff4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472f88 | 0x472fc0 | 0 | 2 |
| 1 | 0x472ff8 | 0x47300c | 1 | 0 |
| 2 | 0x472fc4 | 0x472ff4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472f88\n0x472fc3"]
    BB1["Block 1\n0x472fc4\n0x472ff7"]
    BB2["Block 2\n0x472ff8\n0x47300f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472f88 | 0x472fc3 | 15 |
| 1 | 0x472fc4 | 0x472ff7 | 13 |
| 2 | 0x472ff8 | 0x47300f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAlpha | int |
| parameter | fHeight | float |
| parameter | this | CWidget * |
| parameter | pszCharacters | char * |
| parameter | fY | float |
| parameter | fX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    Implements_callee["Implements"]
    DrawHelpIcon -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x472fbc` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x472ff4` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f3d0` | — | — | INDIRECTION | No | Yes |
| `0x8aa4b8` | — | — | DATA | No | Yes |
| `0x926be8` | — | — | DATA | No | Yes |
| `0x928930` | — | — | DATA | No | Yes |
| `0x928a58` | — | — | DATA | No | Yes |
| `0x928b80` | — | — | DATA | No | Yes |
| `0x928ca8` | — | — | DATA | No | Yes |
| `0x928dd8` | — | — | DATA | No | Yes |
| `0x928f08` | — | — | DATA | No | Yes |
| `0x929038` | — | — | DATA | No | Yes |
| `0x929160` | — | — | DATA | No | Yes |
| `0x9293b0` | — | — | DATA | No | Yes |
| `0x9294d8` | — | — | DATA | No | Yes |
| `0x929600` | — | — | DATA | No | Yes |
| `0x929728` | — | — | DATA | No | Yes |
| `0x929850` | — | — | DATA | No | Yes |
| `0x929978` | — | — | DATA | No | Yes |
| `0x929aa0` | — | — | DATA | No | Yes |
| `0x929bc8` | — | — | DATA | No | Yes |
| `0x929cf0` | — | — | DATA | No | Yes |
| `0x929e18` | — | — | DATA | No | Yes |
| `0x929f40` | — | — | DATA | No | Yes |
| `0x92a2b8` | — | — | DATA | No | Yes |
| `0x92a3e0` | — | — | DATA | No | Yes |
| `0x92a508` | — | — | DATA | No | Yes |
| `0x92a758` | — | — | DATA | No | Yes |
| `0x92a880` | — | — | DATA | No | Yes |
| `0x92a9a8` | — | — | DATA | No | Yes |
| `0x92aad0` | — | — | DATA | No | Yes |
| `0x92ad20` | — | — | DATA | No | Yes |
| `0x92ae48` | — | — | DATA | No | Yes |
| `0x92af70` | — | — | DATA | No | Yes |
| `0x92b098` | — | — | DATA | No | Yes |
| `0x92b1c0` | — | — | DATA | No | Yes |
| `0x92b2e8` | — | — | DATA | No | Yes |
| `0x92b410` | — | — | DATA | No | Yes |
| `0x92b538` | — | — | DATA | No | Yes |
| `0x92b660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidget::DrawHelpIcon | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
