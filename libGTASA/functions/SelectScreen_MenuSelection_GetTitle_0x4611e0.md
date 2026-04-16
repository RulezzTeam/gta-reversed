# Function: `GetTitle`

> **Qualified Name:** `SelectScreen::MenuSelection::GetTitle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4611e0` |
| **Signature** | `GxtChar * GetTitle(MenuSelection * this)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `SelectScreen::MenuSelection` |
| **Class** | `MenuSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4611e0` .. `0x461233` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1430
DWARF DIE: 2da92a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetTitle(MenuSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4611e0
 * Qualified namespace: SelectScreen::MenuSelection
 * Class / struct (namespace): MenuSelection
 * Signature: GxtChar * GetTitle(MenuSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* MobileMenu.cpp:1430
   DWARF DIE: 2da92a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetTitle(MenuSelection * this) */

GxtChar * __thiscall SelectScreen::MenuSelection::GetTitle(MenuSelection *this)

{
  bool bVar1;
  int iVar2;
  GxtChar *pGVar3;
  char *__s1;
  
  __s1 = this->tag;
  iVar2 = strcmp(__s1,"MOB_SCI");
  if (iVar2 == 0) {
    bVar1 = IsSCCloudAvailable();
    __s1 = "MOB_SCO";
    if (!bVar1) {
      __s1 = "MOB_SCI";
    }
  }
  pGVar3 = CText::Get(&TheText,__s1);
  return pGVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4611ec` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4611ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4611f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b065, 8)` | Direct copy/assignment of a value |
| 3 | `0x461200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4098, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 4 | `0x461200` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x83b065, 8)` | Direct copy/assignment of a value |
| 5 | `0x461204` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x461204` | **CBRANCH** | `` | `(ram, 0x46121c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x461204` | **COPY** | `(unique, 0x10000035, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 8 | `0x461208` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 9 | `0x461210` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b06d, 8)` | Direct copy/assignment of a value |
| 10 | `0x461218` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 11 | `0x461218` | **BOOL_NEGATE** | `(unique, 0x1000001c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x461218` | **COPY** | `(unique, 0x1000003d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x461218` | **COPY** | `(unique, 0x10000045, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x46121c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000003d, 8), (unique, 0x10000045...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x461230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000025, 8), (register, 0x4098, 8)` | Direct function call |
| 16 | `0x461230` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x461230` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 165 | 165 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 162 | 126 |
| __s1 | (unique, 0x10000035, 8) | ? | — | 141 | 166 | 25 |
| __s1 | (unique, 0x1000003d, 8) | ? | — | 141 | 167 | 26 |
| __s1 | (unique, 0x10000045, 8) | ? | — | 141 | 168 | 27 |
| __s1 | (register, 0x4098, 8) | ? | — | 74 | 141 | 67 |
| __s1 | (register, 0x4098, 8) | ? | — | 20 | 166 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | MenuSelection * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x4098, 8) | 0x46121c | CALL@0x461230 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4611e0 | — |
| block_1 | BlockNode | B1 | 0x461208 | — |
| block_2 | BlockNode | B2 | 0x461218 | — |
| block_3 | BlockNode | B3 | 0x46121c | — |
| stmt_0 | StmtNode | load | 0x4611ec | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4611ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4611f4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x83b065, 8) | — | — |
| stmt_6 | StmtNode | call | 0x461200 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4098, 8), (unique, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x461200 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (const, 0x83b065, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x461204 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x461204 | 6 |
| expr_13 | ExprNode | None (ram, 0x46121c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x461204 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | call | 0x461208 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x32f040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x461210 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x83b06d, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x461218 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x461218 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x461218 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x461218 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46121c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x10000035, 8), (unique, 0x1000003d, 8), (uniq... | — | — |
| stmt_30 | StmtNode | call | 0x461230 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000025, 8), (register,... | — | — |
| stmt_32 | StmtNode | return | 0x461230 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x461230 | 17 |
| expr_35 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4611ec | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4611ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4611f4 | (unique, 0x23700, 8) = copy((const, 0x83b065, 8)) | (unique, 0x23700, 8) | (const, 0x83b065, 8) | inferred |
| 3 | 0x461200 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4098, 8), (unique, 0x1000001d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4098, 8), (unique, 0x1000001d, 8) | inferred |
| 4 | 0x461200 | (unique, 0x1000001d, 8) = copy((const, 0x83b065, 8)) | (unique, 0x1000001d, 8) | (const, 0x83b065, 8) | inferred |
| 5 | 0x461204 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x461204 | if ((unique, 0x31300, 1)) goto (ram, 0x46121c, 1) |  | (ram, 0x46121c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x461204 | (unique, 0x10000035, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000035, 8) | (register, 0x4098, 8) | inferred |
| 8 | 0x461208 | (register, 0x4000, 1) = (ram, 0x32f040, 8)() | (register, 0x4000, 1) | (ram, 0x32f040, 8) | inferred |
| 9 | 0x461210 | (unique, 0x23700, 8) = copy((const, 0x83b06d, 8)) | (unique, 0x23700, 8) | (const, 0x83b06d, 8) | inferred |
| 10 | 0x461218 | if ((unique, 0x1000001c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000001c, 1) | inferred |
| 11 | 0x461218 | (unique, 0x1000001c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000001c, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x461218 | (unique, 0x1000003d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003d, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x461218 | (unique, 0x10000045, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000045, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x46121c | (register, 0x4098, 8) = phi((unique, 0x10000035, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8)) | (register, 0x4098, 8) | (unique, 0x10000035, 8), (unique, 0x1000003d, 8), (unique, 0x100000... | inferred |
| 15 | 0x461230 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000025, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000025, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x461230 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x461230 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4611e0\n0x461204"]
    BB1["Block 1\n0x461208\n0x461218"]
    BB2["Block 2\n0x461218\n0x461218"]
    BB3["Block 3\n0x46121c\n0x461230"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4611e0 | 0x461204 | 0 | 2 |
| 1 | 0x461208 | 0x461218 | 1 | 2 |
| 2 | 0x461218 | 0x461218 | 1 | 1 |
| 3 | 0x46121c | 0x461230 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4611e0\n0x461207"]
    BB1["Block 1\n0x461208\n0x46121b"]
    BB2["Block 2\n0x46121c\n0x461233"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4611e0 | 0x461207 | 10 |
| 1 | 0x461208 | 0x46121b | 5 |
| 2 | 0x46121c | 0x461233 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTitle["GetTitle"]
    strcmp_callee["strcmp"]
    GetTitle -->|"call"| strcmp_callee
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    GetTitle -->|"call"| IsSCCloudAvailable_callee
    Get_callee["Get"]
    GetTitle -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x461200` | No | Yes | strcmp |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x461208` | No | Yes | IsSCCloudAvailable |
| `Get` | `CText` | `0x319730` | `0x461230` | No | Yes | Get |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec48` | — | — | INDIRECTION | No | Yes |
| `0x8a8528` | — | — | DATA | No | Yes |
| `0x925f60` | — | — | DATA | No | Yes |
| `0x925fb8` | — | — | DATA | No | Yes |
| `0x925f08` | — | — | DATA | No | Yes |
| `0x926238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SelectScreen::MenuSelection::GetTitle | MenuSelection | WRITE | Yes | Yes |

## Class Context: `MenuSelection`

```mermaid
classDiagram
    class MenuSelection {
        _func_int * * _vptr$MenuSelection
        char * tag
        GetTextPercent()
        GetColor()
        GetTitle()
        SetDefault()
        Deselected()
    }
    note "No inheritance relations found"
```

