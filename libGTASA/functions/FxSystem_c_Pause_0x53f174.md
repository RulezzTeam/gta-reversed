# Function: `Pause`

> **Qualified Name:** `FxSystem_c::Pause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f174` |
| **Signature** | `void Pause(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x53f174` .. `0x53f193` |

## Function Metadata

**Comment:**

fxSystem.cpp:465
DWARF DIE: 78ceee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Pause(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f174
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Pause(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef int8 char | typedef int8 char
 */

/* fxSystem.cpp:465
   DWARF DIE: 78ceee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Pause(FxSystem_c * this) */

void __thiscall FxSystem_c::Pause(FxSystem_c *this)

{
  int8 iVar1;
  
  if (this->m_playStatus != '\x01') {
    iVar1 = '\0';
    if (this->m_playStatus != '\x02') {
      iVar1 = '\x02';
    }
    this->m_playStatus = iVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53f174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3 | `0x53f17c` | **CBRANCH** | `` | `(ram, 0x53f190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53f180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5 | `0x53f188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53f188` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x53f188` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 8 | `0x53f188` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x53f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 10 | `0x53f18c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |
| iVar1 | (unique, 0x3b200, 1) | ? | — | 32 | 65 | 33 |
| iVar1 | (unique, 0x3b200, 1) | ? | — | 63 | 65 | 2 |
| iVar1 | (register, 0x4040, 1) | ? | — | 64 | 65 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 1) | 0x53f188 | STORE@0x53f18c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f174 | — |
| block_1 | BlockNode | B1 | 0x53f180 | — |
| block_2 | BlockNode | B2 | 0x53f188 | — |
| block_3 | BlockNode | B3 | 0x53f188 | — |
| block_4 | BlockNode | B4 | 0x53f190 | — |
| stmt_0 | StmtNode | load | 0x53f174 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f174 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f178 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x53f17c | 3 |
| expr_7 | ExprNode | None (ram, 0x53f190, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f180 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53f188 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f188 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f188 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f188 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (register, 0x4040, 1) | — | — |
| stmt_18 | StmtNode | store | 0x53f18c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f18c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_22 | StmtNode | return | 0x53f190 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53f174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x53f178 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x53f17c | if ((register, 0x108, 1)) goto (ram, 0x53f190, 1) |  | (ram, 0x53f190, 1), (register, 0x108, 1) | inferred |
| 4 | 0x53f180 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x53f188 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53f188 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x53f188 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 8 | 0x53f188 | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (register, 0x4040, 1) | inferred |
| 9 | 0x53f18c | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 10 | 0x53f18c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 11 | 0x53f190 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53f174\n0x53f17c"]
    BB1["Block 1\n0x53f180\n0x53f188"]
    BB2["Block 2\n0x53f188\n0x53f188"]
    BB3["Block 3\n0x53f188\n0x53f18c"]
    BB4["Block 4\n0x53f190\n0x53f190"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f174 | 0x53f17c | 0 | 2 |
| 1 | 0x53f180 | 0x53f188 | 1 | 2 |
| 2 | 0x53f188 | 0x53f188 | 1 | 1 |
| 3 | 0x53f188 | 0x53f18c | 2 | 1 |
| 4 | 0x53f190 | 0x53f190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53f174\n0x53f17f"]
    BB1["Block 1\n0x53f180\n0x53f18f"]
    BB2["Block 2\n0x53f190\n0x53f193"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f174 | 0x53f17f | 3 |
| 1 | 0x53f180 | 0x53f18f | 4 |
| 2 | 0x53f190 | 0x53f193 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873e28` | — | — | INDIRECTION | No | Yes |
| `0x8bdeb0` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

