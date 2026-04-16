# Function: `Add`

> **Qualified Name:** `CSpecialPlateHandler::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f490` |
| **Signature** | `void Add(CSpecialPlateHandler * this, int32 nCarIndex, char * szNumPlate)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialPlateHandler` |
| **Class** | `CSpecialPlateHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x78f490` .. `0x78f4df` |

## Function Metadata

**Comment:**

cargen.cpp:74
DWARF DIE: 111b393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Add(CSpecialPlateHandler * this, int32 nCarIndex, char * szNumPlate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f490
 * Qualified namespace: CSpecialPlateHandler
 * Class / struct (namespace): CSpecialPlateHandler
 * Signature: void Add(CSpecialPlateHandler * this, int32 nCarIndex, char * szNumPlate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: CSpecialPlateHandler * | CSpecialPlateHandler
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* cargen.cpp:74
   DWARF DIE: 111b393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Add(CSpecialPlateHandler * this, int32 nCarIndex, char *
   szNumPlate) */

void __thiscall
CSpecialPlateHandler::Add(CSpecialPlateHandler *this,int32 nCarIndex,char *szNumPlate)

{
  if (this->m_nSpecialPlates != 0xf) {
    this->m_aSpecialPlates[this->m_nSpecialPlates].nCarIndex = nCarIndex;
    strcpy(this->m_aSpecialPlates[this->m_nSpecialPlates].szNumPlate,szNumPlate);
    this->m_nSpecialPlates = this->m_nSpecialPlates + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f4a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x78f4a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x78f4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78f4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 4 | `0x78f4a8` | **CBRANCH** | `` | `(ram, 0x78f4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x78f4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x78f4b0` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f4b0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78f4b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x78f4b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x78f4b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x78f4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78f4c0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78f4c0` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x78f4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78f4c4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 16 | `0x78f4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x78f4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78f4cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x78f4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x78f4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78f4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 145 | 153 | 8 |
| nCarIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| szNumPlate | (register, 0x4010, 8) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSpecialPlateHandler * | 1 |
| nCarIndex | typedef int32 sdword | 1 |
| szNumPlate | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f490 | — |
| block_1 | BlockNode | B1 | 0x78f4ac | — |
| block_2 | BlockNode | B2 | 0x78f4d4 | — |
| stmt_0 | StmtNode | load | 0x78f4a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f4a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f4a0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f4a4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x78f4a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x78f4d4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x78f4b0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f4b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f4b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78f4b0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x78f4b4 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f4b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f4b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78f4c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78f4c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x78f4c0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x78f4c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | load | 0x78f4c8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78f4c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78f4cc | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | store | 0x78f4d0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78f4d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x78f4dc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f4a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x78f4a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x78f4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 3 | 0x78f4a4 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xf, 4) | inferred |
| 4 | 0x78f4a8 | if ((register, 0x108, 1)) goto (ram, 0x78f4d4, 1) |  | (ram, 0x78f4d4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x78f4b0 | *((unique, 0x10000056, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4008, 4) | exact |
| 6 | 0x78f4b0 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78f4b0 | (unique, 0x10000056, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78f4b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x78f4b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x78f4b4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x78f4b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 12 | 0x78f4c0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x78f4c0 | (unique, 0x10000066, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x78f4c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0x4, 8) | inferred |
| 15 | 0x78f4c4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x78f4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x78f4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 18 | 0x78f4cc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 19 | 0x78f4d0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x78f4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 21 | 0x78f4dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x78f490\n0x78f4a8"]
    BB1["Block 1\n0x78f4ac\n0x78f4d0"]
    BB2["Block 2\n0x78f4d4\n0x78f4dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f490 | 0x78f4a8 | 0 | 2 |
| 1 | 0x78f4ac | 0x78f4d0 | 1 | 1 |
| 2 | 0x78f4d4 | 0x78f4dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x78f490\n0x78f4ab"]
    BB1["Block 1\n0x78f4ac\n0x78f4d3"]
    BB2["Block 2\n0x78f4d4\n0x78f4df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f490 | 0x78f4ab | 7 |
| 1 | 0x78f4ac | 0x78f4d3 | 10 |
| 2 | 0x78f4d4 | 0x78f4df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSpecialPlateHandler * |
| parameter | nCarIndex | typedef int32 sdword |
| parameter | szNumPlate | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    Add_caller["Add"]
    Add_caller --> Add
    strcpy_callee["strcpy"]
    Add -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CSpecialPlateHandler` | `0x318eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x78f4c4` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | Yes |
| `0x93d808` | — | — | DATA | No | Yes |
| `0x318ebc` | CSpecialPlateHandler::Add | CSpecialPlateHandler | COMPUTED_CALL | Yes | Yes |
| `0x885008` | — | — | INDIRECTION | No | Yes |
| `0x904768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSpecialPlateHandler::Add | CSpecialPlateHandler | WRITE | Yes | Yes |

## Class Context: `CSpecialPlateHandler`

```mermaid
classDiagram
    class CSpecialPlateHandler {
        TSpecialPlate[15] m_aSpecialPlates
        int32 m_nSpecialPlates
        Add()
        Init()
        Find()
        Add()
        Remove()
    }
    note "No inheritance relations found"
```

