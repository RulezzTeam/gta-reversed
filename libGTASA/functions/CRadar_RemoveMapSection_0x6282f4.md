# Function: `RemoveMapSection`

> **Qualified Name:** `CRadar::RemoveMapSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6282f4` |
| **Signature** | `void RemoveMapSection(int32 x, int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6282f4` .. `0x62833f` |

## Function Metadata

**Comment:**

Radar.cpp:3203
DWARF DIE: b2c7dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6282f4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void RemoveMapSection(int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* Radar.cpp:3203
   DWARF DIE: b2c7dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::RemoveMapSection(int32 x,int32 y)

{
  int iVar1;
  
                    /* Unresolved local var: int32 tex@[???] */
  if (((uint)x < 0xc) && ((uint)y < 0xc)) {
    iVar1 = x + y * 0xc;
    if (gRadarTextures[iVar1] != (RwTexture *)0x0) {
      RwTextureDestroy(gRadarTextures[iVar1]);
      gRadarTextures[iVar1] = (RwTexture *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628304` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000034, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 1 | `0x628304` | **CBRANCH** | `` | `(ram, 0x628334, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x628304` | **CAST** | `(unique, 0x10000034, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x62830c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000038, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 4 | `0x62830c` | **CBRANCH** | `` | `(ram, 0x628334, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62830c` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x62831c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Integer multiplication |
| 7 | `0x62831c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 8 | `0x628320` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x628320` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x628320` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x628320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x628324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x628324` | **CBRANCH** | `` | `(ram, 0x628334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x628328` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x62832c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x628330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x628330` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x628330` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x62833c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4008, 4) | ? | — | 51 | 177 | 126 |
| x | (register, 0x4000, 4) | ? | — | 54 | 176 | 122 |
| iVar1 | (unique, 0x51400, 4) | ? | — | 54 | 63 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6282f4 | — |
| block_1 | BlockNode | B1 | 0x628308 | — |
| block_2 | BlockNode | B2 | 0x628310 | — |
| block_3 | BlockNode | B3 | 0x628328 | — |
| block_4 | BlockNode | B4 | 0x628334 | — |
| stmt_0 | StmtNode | assignment | 0x628304 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000034, 4), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x628304 | 1 |
| expr_3 | ExprNode | None (ram, 0x628334, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x628304 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62830c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000038, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x62830c | 4 |
| expr_9 | ExprNode | None (ram, 0x628334, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62830c | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62831c | 6 |
| expr_13 | ExprNode | (unique, 0x51200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62831c | 7 |
| expr_15 | ExprNode | (unique, 0x51400, 4) (register, 0x4000, 4), (unique, 0x51200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x628320 | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (unique, 0x51400, 4) | — | — |
| stmt_18 | StmtNode | load | 0x628320 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x628320 | 10 |
| expr_21 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x628320 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | assignment | 0x628324 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x628324 | 13 |
| expr_27 | ExprNode | None (ram, 0x628334, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x628328 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (unique, 0x51400, 4) | — | — |
| stmt_30 | StmtNode | call | 0x62832c | 15 |
| expr_31 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x628330 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x628330 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x628330 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | return | 0x62833c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628304 | (unique, 0x1d00, 1) = int_less((unique, 0x10000034, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000034, 4), (const, 0xc, 4) | inferred |
| 1 | 0x628304 | if ((unique, 0x1d00, 1)) goto (ram, 0x628334, 1) |  | (ram, 0x628334, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x628304 | (unique, 0x10000034, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000034, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x62830c | (unique, 0x1d00, 1) = int_less((unique, 0x10000038, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000038, 4), (const, 0xc, 4) | inferred |
| 4 | 0x62830c | if ((unique, 0x1d00, 1)) goto (ram, 0x628334, 1) |  | (ram, 0x628334, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x62830c | (unique, 0x10000038, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000038, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x62831c | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 7 | 0x62831c | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 8 | 0x628320 | (unique, 0xb700, 8) = int_sext((unique, 0x51400, 4)) | (unique, 0xb700, 8) | (unique, 0x51400, 4) | inferred |
| 9 | 0x628320 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x628320 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 11 | 0x628320 | (unique, 0xe300, 8) = ptradd((unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 12 | 0x628324 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x628324 | if ((unique, 0x31600, 1)) goto (ram, 0x628334, 1) |  | (ram, 0x628334, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x628328 | (register, 0x40a0, 8) = int_sext((unique, 0x51400, 4)) | (register, 0x40a0, 8) | (unique, 0x51400, 4) | inferred |
| 15 | 0x62832c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x628330 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 17 | 0x628330 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 18 | 0x628330 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x62833c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6282f4\n0x628304"]
    BB1["Block 1\n0x628308\n0x62830c"]
    BB2["Block 2\n0x628310\n0x628324"]
    BB3["Block 3\n0x628328\n0x628330"]
    BB4["Block 4\n0x628334\n0x62833c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6282f4 | 0x628304 | 0 | 2 |
| 1 | 0x628308 | 0x62830c | 1 | 2 |
| 2 | 0x628310 | 0x628324 | 1 | 2 |
| 3 | 0x628328 | 0x628330 | 1 | 1 |
| 4 | 0x628334 | 0x62833c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6282f4\n0x628307"]
    BB1["Block 1\n0x628308\n0x62830f"]
    BB2["Block 2\n0x628310\n0x628327"]
    BB3["Block 3\n0x628328\n0x628333"]
    BB4["Block 4\n0x628334\n0x62833f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6282f4 | 0x628307 | 5 |
| 1 | 0x628308 | 0x62830f | 2 |
| 2 | 0x628310 | 0x628327 | 6 |
| 3 | 0x628328 | 0x628333 | 3 |
| 4 | 0x628334 | 0x62833f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMapSection["RemoveMapSection"]
    RemoveMapSection_caller["RemoveMapSection"]
    RemoveMapSection_caller --> RemoveMapSection
    RwTextureDestroy_callee["RwTextureDestroy"]
    RemoveMapSection -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMapSection` | `CRadar` | `0x31e850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x62832c` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404d8` | — | — | DATA | No | Yes |
| `0x31e85c` | CRadar::RemoveMapSection | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a528` | — | — | INDIRECTION | No | Yes |
| `0x8d7c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::RemoveMapSection | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

