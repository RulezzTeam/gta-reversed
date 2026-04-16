# Function: `GetProperIndexFromIndexUsedByScript`

> **Qualified Name:** `CStreamedScripts::GetProperIndexFromIndexUsedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff95c` |
| **Signature** | `Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts * this, Int16 IndexFromScriptFile)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4ff95c` .. `0x4ff997` |

## Function Metadata

**Comment:**

script11.cpp:636
DWARF DIE: 63c15b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts * this, Int16 IndexFromScriptFile)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff95c
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts * this, Int16 IndexFromScriptFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* script11.cpp:636
   DWARF DIE: 63c15b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts * this,
   Int16 IndexFromScriptFile) */

Int16 __thiscall
CStreamedScripts::GetProperIndexFromIndexUsedByScript
          (CStreamedScripts *this,Int16 IndexFromScriptFile)

{
  bool bVar1;
  short sVar2;
  
                    /* Unresolved local var: Int16 streamed_index@[???] */
  sVar2 = 0;
  do {
    if (this->ScriptStructures[sVar2].IndexUsedByScriptFile == IndexFromScriptFile) {
      return sVar2;
    }
    bVar1 = sVar2 < 0x51;
    sVar2 = sVar2 + 1;
  } while (bVar1);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff960` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4ff964` | **COPY** | `(unique, 0x10000030, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 2 | `0x4ff968` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4ff968` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x10000030, 2), (unique, 0x10000032, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ff970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x4ff970` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ff970` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ff970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 9 | `0x4ff978` | **CBRANCH** | `` | `(ram, 0x4ff994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ff980` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x4ff98c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0x51, 2)` | Signed integer less-than (<) |
| 12 | `0x4ff98c` | **CBRANCH** | `` | `(ram, 0x4ff968, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ff98c` | **COPY** | `(unique, 0x10000032, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 14 | `0x4ff994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 15 | `0x4ff994` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 16 | `0x4ff994` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 17 | `0x4ff994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x10000030, 2) | ? | — | 131 | 146 | 15 |
| sVar2 | (unique, 0x10000032, 2) | ? | — | 131 | 147 | 16 |
| sVar2 | (register, 0x4000, 2) | ? | — | 5 | 139 | 134 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 46 | 47 | 1 |
| this | (register, 0x4000, 8) | ? | — | 142 | 142 | 0 |
| IndexFromScriptFile | (register, 0x4008, 2) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| IndexFromScriptFile | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar2 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4000, 2) | 0x4ff968 | INT_SEXT@0x4ff968, COPY@0x4ff994, INT_ADD@0x4ff980, INT_SLESS@0x4ff98c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff95c | — |
| block_1 | BlockNode | B1 | 0x4ff968 | — |
| block_2 | BlockNode | B2 | 0x4ff994 | — |
| block_3 | BlockNode | B3 | 0x4ff97c | — |
| block_4 | BlockNode | B4 | 0x4ff990 | — |
| stmt_0 | StmtNode | assignment | 0x4ff960 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff968 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff968 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (unique, 0x10000030, 2), (unique, 0x10000032, 2) | — | — |
| stmt_8 | StmtNode | load | 0x4ff970 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff970 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff970 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff970 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0xa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff974 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x4ff978 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ff994, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff980 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff98c | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 2), (const, 0x51, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4ff98c | 12 |
| expr_25 | ExprNode | None (ram, 0x4ff968, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff98c | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 2) (unique, 0x22f00, 2) | — | — |
| stmt_28 | StmtNode | return | 0x4ff994 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff994 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff994 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_34 | StmtNode | return | 0x4ff994 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff960 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4ff964 | (unique, 0x10000030, 2) = copy((register, 0x4000, 2)) | (unique, 0x10000030, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x4ff968 | (register, 0x4050, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4050, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x4ff968 | (register, 0x4000, 2) = phi((unique, 0x10000030, 2), (unique, 0x10000032, 2)) | (register, 0x4000, 2) | (unique, 0x10000030, 2), (unique, 0x10000032, 2) | inferred |
| 4 | 0x4ff970 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x4ff970 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ff970 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4ff970 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0xa, 8) | inferred |
| 8 | 0x4ff974 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x4ff978 | if ((register, 0x108, 1)) goto (ram, 0x4ff994, 1) |  | (ram, 0x4ff994, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4ff980 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x1, 2) | exact |
| 11 | 0x4ff98c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 2), (const, 0x51, 2)) | (unique, 0x2400, 1) | (register, 0x4000, 2), (const, 0x51, 2) | inferred |
| 12 | 0x4ff98c | if ((unique, 0x2400, 1)) goto (ram, 0x4ff968, 1) |  | (ram, 0x4ff968, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x4ff98c | (unique, 0x10000032, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000032, 2) | (unique, 0x22f00, 2) | inferred |
| 14 | 0x4ff994 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 15 | 0x4ff994 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 16 | 0x4ff994 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 17 | 0x4ff994 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff95c\n0x4ff964"]
    BB1["Block 1\n0x4ff968\n0x4ff978"]
    BB2["Block 2\n0x4ff994\n0x4ff994"]
    BB3["Block 3\n0x4ff97c\n0x4ff98c"]
    BB4["Block 4\n0x4ff990\n0x4ff994"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff95c | 0x4ff964 | 0 | 1 |
| 1 | 0x4ff968 | 0x4ff978 | 2 | 2 |
| 2 | 0x4ff994 | 0x4ff994 | 1 | 0 |
| 3 | 0x4ff97c | 0x4ff98c | 1 | 2 |
| 4 | 0x4ff990 | 0x4ff994 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff95c\n0x4ff967"]
    BB1["Block 1\n0x4ff968\n0x4ff97b"]
    BB2["Block 2\n0x4ff97c\n0x4ff98f"]
    BB3["Block 3\n0x4ff990\n0x4ff993"]
    BB4["Block 4\n0x4ff994\n0x4ff997"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff95c | 0x4ff967 | 3 |
| 1 | 0x4ff968 | 0x4ff97b | 5 |
| 2 | 0x4ff97c | 0x4ff98f | 5 |
| 3 | 0x4ff990 | 0x4ff993 | 1 |
| 4 | 0x4ff994 | 0x4ff997 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | IndexFromScriptFile | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetProperIndexFromIndexUsedByScript["GetProperIndexFromIndexUsedByScript"]
    GetProperIndexFromIndexUsedByScript_caller["GetProperIndexFromIndexUsedByScript"]
    GetProperIndexFromIndexUsedByScript_caller --> GetProperIndexFromIndexUsedByScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetProperIndexFromIndexUsedByScript` | `CStreamedScripts` | `0x3198c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd10` | — | — | DATA | No | Yes |
| `0x3198cc` | CStreamedScripts::GetProperIndexFromIndexUsedByScript | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872cb8` | — | — | INDIRECTION | No | Yes |
| `0x8b9558` | — | — | DATA | No | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

