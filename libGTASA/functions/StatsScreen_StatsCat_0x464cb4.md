# Function: `StatsCat`

> **Qualified Name:** `StatsScreen::StatsCat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464cb4` |
| **Signature** | `void StatsCat(SelectScreen * screen, int data)` |
| **Return Type** | `void` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x464cb4` .. `0x464cdf` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3821
DWARF DIE: 2dcfe1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464cb4
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: void StatsCat(SelectScreen * screen, int data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: int | int
 */

/* MobileMenu.cpp:3821
   DWARF DIE: 2dcfe1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void StatsScreen::StatsCat(SelectScreen *screen,int data)

{
                    /* Unresolved local var: StatsScreen * stats@[DW_OP_reg0(x0)] */
  if (*(int *)((long)&screen[1].super_MenuScreen._vptr_MenuScreen + 4) == data) {
    return;
  }
  *(undefined4 *)&screen[1].super_MenuScreen._vptr_MenuScreen = 0xc3480000;
  *(int *)((long)&screen[1].super_MenuScreen._vptr_MenuScreen + 4) = data;
  AddMenuStat(data + eStatPlayer,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x464cb4` | **PTRADD** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x464cb4` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x464cb4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x464cb4` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Integer addition |
| 5 | `0x464cb4` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 6 | `0x464cb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 7 | `0x464cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x464cc0` | **CBRANCH** | `` | `(ram, 0x464cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x464cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x464ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0xe, 4)` | Integer addition |
| 11 | `0x464cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0xc3480000, 4)` | Store value to memory address |
| 12 | `0x464cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 13 | `0x464cd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x464cd4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x464cd4` | **PTRADD** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x464cd4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x464cd4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x464cd4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x464cd4` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x464cd4` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 21 | `0x464cd4` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 22 | `0x464cd4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 23 | `0x464cdc` | **CALL** | `` | `(ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4)` | Direct function call |
| 24 | `0x464cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| screen | (register, 0x4000, 8) | ? | — | 73 | 78 | 5 |
| data | (register, 0x4008, 4) | ? | — | 8 | 31 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464cb4 | — |
| block_1 | BlockNode | B1 | 0x464cc8 | — |
| block_2 | BlockNode | B2 | 0x464cc4 | — |
| stmt_0 | StmtNode | load | 0x464cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x464cb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x464cb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x464cb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x464cb4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x464cb4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x464cb4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x464cbc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x464cc0 | 8 |
| expr_17 | ExprNode | None (ram, 0x464cc8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | return | 0x464cc4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x464ccc | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | store | 0x464cd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0xc3480000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x464cd4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x464cd4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x464cd4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x464cd4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x464cd4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x464cd4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x464cd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x464cd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x464cd4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x464cd4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000066, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x464cd4 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000096, 8) | — | — |
| stmt_46 | StmtNode | call | 0x464cdc | 23 |
| expr_47 | ExprNode | None (ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | return | 0x464cdc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x464cb4 | (unique, 0x1000000e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 2 | 0x464cb4 | (unique, 0x10000016, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x464cb4 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 4 | 0x464cb4 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x4, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | exact |
| 5 | 0x464cb4 | (unique, 0x10000076, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000004e, 8) | inferred |
| 6 | 0x464cb4 | (unique, 0xc000, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8) | inferred |
| 7 | 0x464cbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x464cc0 | if ((register, 0x108, 1)) goto (ram, 0x464cc8, 1) |  | (ram, 0x464cc8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x464cc4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x464ccc | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0xe, 4) | exact |
| 11 | 0x464cd4 | *((unique, 0x10000086, 8)) = (const, 0xc3480000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0xc3480000, 4) | exact |
| 12 | 0x464cd4 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 13 | 0x464cd4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 14 | 0x464cd4 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x464cd4 | (unique, 0x10000036, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 16 | 0x464cd4 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 17 | 0x464cd4 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x464cd4 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x464cd4 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x4, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | exact |
| 20 | 0x464cd4 | (unique, 0x10000086, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000005e, 8) | inferred |
| 21 | 0x464cd4 | (unique, 0x1000008e, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000066, 8) | inferred |
| 22 | 0x464cd4 | (unique, 0x73e00, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000096, 8) | inferred |
| 23 | 0x464cdc | (ram, 0x329c10, 8)((unique, 0x22f00, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x464cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x464cb4\n0x464cc0"]
    BB1["Block 1\n0x464cc8\n0x464cdc"]
    BB2["Block 2\n0x464cc4\n0x464cc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464cb4 | 0x464cc0 | 0 | 2 |
| 1 | 0x464cc8 | 0x464cdc | 1 | 0 |
| 2 | 0x464cc4 | 0x464cc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x464cb4\n0x464cc3"]
    BB1["Block 1\n0x464cc4\n0x464cc7"]
    BB2["Block 2\n0x464cc8\n0x464cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464cb4 | 0x464cc3 | 4 |
| 1 | 0x464cc4 | 0x464cc7 | 1 |
| 2 | 0x464cc8 | 0x464cdf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screen | SelectScreen * |
| parameter | data | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x329c10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StatsCat["StatsCat"]
    AddMenuStat_callee["AddMenuStat"]
    StatsCat -->|"call"| AddMenuStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x464cdc` | No | Yes | AddMenuStat |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951b80` | — | — | DATA | No | Yes |
| `0x86eda0` | — | — | INDIRECTION | No | Yes |
| `0x8a8af0` | — | — | DATA | No | Yes |
| `0x464b4c` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464b78` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464ba8` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464bd4` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464c04` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464c34` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464c64` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |
| `0x464c8c` | StatsScreen::StatsScreen | StatsScreen | DATA | No | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
