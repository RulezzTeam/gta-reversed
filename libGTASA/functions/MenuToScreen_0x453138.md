# Function: `MenuToScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453138` |
| **Signature** | `CVector2D MenuToScreen(CVector2D * coord)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x453138` .. `0x45317f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:683
DWARF DIE: 2ca789
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453138
 * Signature: CVector2D MenuToScreen(CVector2D * coord)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* MobileMenu.cpp:683
   DWARF DIE: 2ca789
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector2D MenuToScreen(CVector2D *coord)

{
  CVector2D CVar1;
  
  CVar1.x = ((coord->x + -320.0) * (float)RsGlobal.screenHeight) / 480.0 +
            (float)RsGlobal.screenWidth * 0.5;
  CVar1.y = (coord->y * (float)RsGlobal.screenHeight) / 480.0;
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x453144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x453144` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x453144` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x453144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x453154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 5 | `0x45315c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 6 | `0x453160` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 7 | `0x453164` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 8 | `0x45316c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 9 | `0x453170` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 10 | `0x453174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 11 | `0x453174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x453178` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 13 | `0x45317c` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 14 | `0x45317c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 15 | `0x45317c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 16 | `0x45317c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| coord | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 84 | 85 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coord | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453138 | — |
| stmt_0 | StmtNode | load | 0x453144 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x453144 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x453144 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x453144 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x453154 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45315c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x453160 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x453164 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45316c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x453170 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x453174 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453174 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x453178 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x45317c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45317c | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45317c | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45317c | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x453144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x453144 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x453144 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x453144 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x453154 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 5 | 0x45315c | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 6 | 0x453160 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x453164 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x45316c | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 9 | 0x453170 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 10 | 0x453174 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 11 | 0x453174 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x453178 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 13 | 0x45317c | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 14 | 0x45317c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x45317c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 16 | 0x45317c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453138\n0x45317c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453138 | 0x45317c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453138\n0x45317f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453138 | 0x45317f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coord | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e710` | — | — | INDIRECTION | No | Yes |
| `0x8a6ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | MenuToScreen | — | DATA | Yes | Yes |
