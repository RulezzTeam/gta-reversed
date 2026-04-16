# Function: `GetRandomBGCoords`

> **Qualified Name:** `MobileMenu::GetRandomBGCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455d38` |
| **Signature** | `CVector2D GetRandomBGCoords(MobileMenu * this)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x455d38` .. `0x455da7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5424
DWARF DIE: 2cd2e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D GetRandomBGCoords(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455d38
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: CVector2D GetRandomBGCoords(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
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
 * TYPE: int | int
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5424
   DWARF DIE: 2cd2e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D GetRandomBGCoords(MobileMenu * this) */

CVector2D __thiscall MobileMenu::GetRandomBGCoords(MobileMenu *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  CVector2D CVar5;
  
  fVar3 = (this->bgUVSize).x;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  fVar4 = (this->bgUVSize).y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar2 = rand();
  CVar5.y = (float)iVar2 * 4.656613e-10 * (1.0 - fVar4) + 0.0;
  CVar5.x = (float)iVar1 * 4.656613e-10 * (1.0 - fVar3) + 0.0;
  return CVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x455d50` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x455d50` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x455d58` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4 | `0x455d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5 | `0x455d68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x455d68` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x455d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x455d6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 9 | `0x455d74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 10 | `0x455d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 11 | `0x455d78` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 12 | `0x455d7c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 13 | `0x455d80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 14 | `0x455d84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 15 | `0x455d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 16 | `0x455d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 17 | `0x455d8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 18 | `0x455da4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 19 | `0x455da4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 20 | `0x455da4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 50 | 73 | 23 |
| CVar5 | (VARIABLE, 0x0, 8) | ? | — | 125 | 132 | 7 |
| fVar3 | (register, 0x5000, 4) | ? | — | 25 | 35 | 10 |
| iVar2 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 55 | 14 |
| this | (register, 0x4000, 8) | ? | — | 299 | 300 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar5 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455d38 | — |
| stmt_0 | StmtNode | load | 0x455d50 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x455d50 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x455d50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x455d58 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x455d5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_10 | StmtNode | load | 0x455d68 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x455d68 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x455d68 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000026, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x455d6c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x455d74 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x455d78 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x455d78 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x455d7c | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | call | 0x455d80 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x455d84 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x455d88 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x455d8c | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x455d8c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x455da4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x455da4 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x455da4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455d50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x455d50 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x455d50 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x455d58 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x455d5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 5 | 0x455d68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x455d68 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x455d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000026, 8), (const, 0x4, 8) | inferred |
| 8 | 0x455d6c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x455d74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 10 | 0x455d78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 11 | 0x455d78 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x455d7c | (register, 0x5120, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x455d80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 14 | 0x455d84 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x455d88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 16 | 0x455d8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 17 | 0x455d8c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 18 | 0x455da4 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 19 | 0x455da4 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x455da4 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455d38\n0x455da4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455d38 | 0x455da4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455d38\n0x455da7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455d38 | 0x455da7 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetRandomBGCoords["GetRandomBGCoords"]
    rand_callee["rand"]
    GetRandomBGCoords -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomBGCoords -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455d5c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455d80` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8d0` | — | — | INDIRECTION | No | Yes |
| `0x8a7698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::GetRandomBGCoords | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

