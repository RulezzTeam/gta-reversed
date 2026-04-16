# Function: `Init`

> **Qualified Name:** `CScriptsForBrains::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9200` |
| **Signature** | `void Init(CScriptsForBrains * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4f9200` .. `0x4f9237` |

## Function Metadata

**Comment:**

script10.cpp:318
DWARF DIE: 61dcd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CScriptsForBrains * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9200
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void Init(CScriptsForBrains * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: undefined2 * | undefined2
 * TYPE: long | long
 */

/* script10.cpp:318
   DWARF DIE: 61dcd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CScriptsForBrains * this) */

void __thiscall CScriptsForBrains::Init(CScriptsForBrains *this)

{
  undefined2 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt8 loop@[???] */
  lVar2 = 0;
  do {
    puVar1 = (undefined2 *)((long)&this->ScriptBrainArray[0].StreamedScriptIndex + lVar2);
    lVar2 = lVar2 + 0x14;
    *puVar1 = 0xffff;
    *(undefined8 *)(puVar1 + 6) = 0;
    puVar1[1] = 0xffff;
    *(undefined1 *)(puVar1 + 2) = 1;
    *(undefined4 *)(puVar1 + 4) = 0x40a00000;
  } while (lVar2 != 0x578);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9200` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f9210` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f9210` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9210` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f9210` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x4f9210` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x4f9210` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 7 | `0x4f9214` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 8 | `0x4f9218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x578, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4f921c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2)` | Store value to memory address |
| 10 | `0x4f9220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x4f9220` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f9220` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x4f9224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x4f9224` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4f9228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x4f9228` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f9228` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 18 | `0x4f922c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 19 | `0x4f922c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f922c` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9230` | **CBRANCH** | `` | `(ram, 0x4f9210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f9234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 87 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 32 | 96 | 64 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 16 | 76 | 60 |
| lVar2 | (register, 0x4040, 8) | ? | — | 16 | 94 | 78 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 76 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4f9210 | INT_ADD@0x4f9210, INT_ADD@0x4f9214 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9200 | — |
| block_1 | BlockNode | B1 | 0x4f9210 | — |
| block_2 | BlockNode | B2 | 0x4f9234 | — |
| stmt_0 | StmtNode | assignment | 0x4f9200 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9210 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9210 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9210 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9210 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9210 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9214 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9218 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x578, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4f921c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | store | 0x4f9220 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9220 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9220 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4f9224 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9224 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4f9228 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9228 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9228 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4f922c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x40a00000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f922c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f922c | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4f9230 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f9210, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x4f9234 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9200 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f9210 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4f9210 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f9210 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4f9210 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (register, 0x4040, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8) | exact |
| 5 | 0x4f9210 | (unique, 0x10000048, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x4f9210 | (unique, 0x24100, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x24100, 8) | (unique, 0x10000050, 8) | inferred |
| 7 | 0x4f9214 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 8 | 0x4f9218 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x578, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x578, 8) | inferred |
| 9 | 0x4f921c | *((unique, 0x24100, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2) | exact |
| 10 | 0x4f9220 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 11 | 0x4f9220 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4f9220 | (unique, 0x10000058, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000058, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x4f9224 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 14 | 0x4f9224 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 15 | 0x4f9228 | *((unique, 0x10000060, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x1, 1) | exact |
| 16 | 0x4f9228 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 17 | 0x4f9228 | (unique, 0x10000060, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000060, 8) | (unique, 0xbc00, 8) | inferred |
| 18 | 0x4f922c | *((unique, 0x10000068, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x40a00000, 4) | exact |
| 19 | 0x4f922c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 20 | 0x4f922c | (unique, 0x10000068, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x4f9230 | if ((register, 0x108, 1)) goto (ram, 0x4f9210, 1) |  | (ram, 0x4f9210, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4f9234 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9200\n0x4f920c"]
    BB1["Block 1\n0x4f9210\n0x4f9230"]
    BB2["Block 2\n0x4f9234\n0x4f9234"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9200 | 0x4f920c | 0 | 1 |
| 1 | 0x4f9210 | 0x4f9230 | 2 | 2 |
| 2 | 0x4f9234 | 0x4f9234 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9200\n0x4f920f"]
    BB1["Block 1\n0x4f9210\n0x4f9233"]
    BB2["Block 2\n0x4f9234\n0x4f9237"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9200 | 0x4f920f | 4 |
| 1 | 0x4f9210 | 0x4f9233 | 9 |
| 2 | 0x4f9234 | 0x4f9237 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CScriptsForBrains` | `0x323bc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e90` | — | — | DATA | No | Yes |
| `0x323bcc` | CScriptsForBrains::Init | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b00` | — | — | INDIRECTION | No | Yes |
| `0x8b8e38` | — | — | DATA | No | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

