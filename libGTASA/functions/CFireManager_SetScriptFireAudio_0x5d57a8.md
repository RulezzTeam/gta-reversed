# Function: `SetScriptFireAudio`

> **Qualified Name:** `CFireManager::SetScriptFireAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d57a8` |
| **Signature** | `void SetScriptFireAudio(CFireManager * this, Int16 FireNum, bool bAudioFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5d57a8` .. `0x5d57d3` |

## Function Metadata

**Comment:**

Fire.cpp:1507
DWARF DIE: 9d05b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetScriptFireAudio(CFireManager * this, Int16 FireNum, bool bAudioFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d57a8
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void SetScriptFireAudio(CFireManager * this, Int16 FireNum, bool bAudioFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CFireManager * | CFireManager
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Fire.cpp:1507
   DWARF DIE: 9d05b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetScriptFireAudio(CFireManager * this, Int16 FireNum, bool
   bAudioFlag) */

void __thiscall CFireManager::SetScriptFireAudio(CFireManager *this,Int16 FireNum,bool bAudioFlag)

{
  byte bVar1;
  
  bVar1 = *(byte *)(this->m_Fires + FireNum) | 4;
  if (!bAudioFlag) {
    bVar1 = *(byte *)(this->m_Fires + FireNum) & 0xfb;
  }
  *(byte *)(this->m_Fires + FireNum) = bVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d57a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d57a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5d57b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 3 | `0x5d57b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d57b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d57b4` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x5d57c0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a300, 1), (const, 0xfb, 1)` | Bitwise AND |
| 7 | `0x5d57c4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Bitwise OR |
| 8 | `0x5d57c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d57c8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000003a, 1), (unique, 0x1000003b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d57c8` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 11 | `0x5d57c8` | **COPY** | `(unique, 0x1000003a, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 12 | `0x5d57c8` | **COPY** | `(unique, 0x1000003b, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 13 | `0x5d57cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 14 | `0x5d57cc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d57cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5d57cc` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x5d57d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 34 | 62 | 28 |
| bVar1 | (unique, 0x1000003a, 1) | ? | — | 62 | 86 | 24 |
| bVar1 | (unique, 0x1000003b, 1) | ? | — | 62 | 87 | 25 |
| this | (register, 0x4000, 8) | ? | — | 78 | 80 | 2 |
| bAudioFlag | (register, 0x4010, 1) | ? | — | 77 | 77 | 0 |
| FireNum | (register, 0x4008, 2) | ? | — | 84 | 85 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| bAudioFlag | bool | 1 |
| FireNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x3b200, 1) | 0x5d57c8 | STORE@0x5d57cc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d57a8 | — |
| block_1 | BlockNode | B1 | 0x5d57c8 | — |
| block_2 | BlockNode | B2 | 0x5d57c8 | — |
| stmt_0 | StmtNode | assignment | 0x5d57a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d57a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | load | 0x5d57b4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d57b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d57b4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x5d57b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d57c0 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a300, 1), (const, 0xfb, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d57c4 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x4, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5d57c8 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d57c8 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000003a, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d57c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 1) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d57c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x59b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d57c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x24900, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5d57cc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x3b200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d57cc | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d57cc | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x5d57cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5d57d0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d57a8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5d57a8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x5d57b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 3 | 0x5d57b4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d57b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 5 | 0x5d57b4 | (unique, 0x1000003c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000003c, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x5d57c0 | (unique, 0x24900, 1) = int_and((unique, 0x4a300, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a300, 1), (const, 0xfb, 1) | inferred |
| 7 | 0x5d57c4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x4, 1) | inferred |
| 8 | 0x5d57c8 | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 9 | 0x5d57c8 | (unique, 0x3b200, 1) = phi((unique, 0x1000003a, 1), (unique, 0x1000003b, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000003a, 1), (unique, 0x1000003b, 1) | inferred |
| 10 | 0x5d57c8 | (unique, 0x10000009, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000009, 1) | (register, 0x4010, 1) | inferred |
| 11 | 0x5d57c8 | (unique, 0x1000003a, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x1000003a, 1) | (unique, 0x59b00, 1) | inferred |
| 12 | 0x5d57c8 | (unique, 0x1000003b, 1) = copy((unique, 0x24900, 1)) | (unique, 0x1000003b, 1) | (unique, 0x24900, 1) | inferred |
| 13 | 0x5d57cc | *((unique, 0x10000044, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x3b200, 1) | exact |
| 14 | 0x5d57cc | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d57cc | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 16 | 0x5d57cc | (unique, 0x10000044, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000044, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x5d57d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57a8\n0x5d57c8"]
    BB1["Block 1\n0x5d57c8\n0x5d57c8"]
    BB2["Block 2\n0x5d57c8\n0x5d57d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d57a8 | 0x5d57c8 | 0 | 2 |
| 1 | 0x5d57c8 | 0x5d57c8 | 1 | 1 |
| 2 | 0x5d57c8 | 0x5d57d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57a8\n0x5d57d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d57a8 | 0x5d57d3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | bAudioFlag | bool |
| parameter | FireNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878678` | — | — | INDIRECTION | No | Yes |
| `0x8cfb28` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

