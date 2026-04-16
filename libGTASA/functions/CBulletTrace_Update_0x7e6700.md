# Function: `Update`

> **Qualified Name:** `CBulletTrace::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6700` |
| **Signature** | `void Update(CBulletTrace * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTrace` |
| **Class** | `CBulletTrace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7e6700` .. `0x7e6723` |

## Function Metadata

**Comment:**

specialfx.cpp:1613
DWARF DIE: 1290e36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(CBulletTrace * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e6700
 * Qualified namespace: CBulletTrace
 * Class / struct (namespace): CBulletTrace
 * Signature: void Update(CBulletTrace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBulletTrace * | CBulletTrace
 */

/* specialfx.cpp:1613
   DWARF DIE: 1290e36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(CBulletTrace * this) */

void __thiscall CBulletTrace::Update(CBulletTrace *this)

{
                    /* Unresolved local var: UInt32 TimeOnTheGo@[???]
                       Unresolved local var: CVector Diff@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->LifeTime <= CTimer::m_snTimeInMilliseconds - this->TimeCreated) {
    this->bIsUsed = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6708` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x7e6708` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x7e6708` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e6708` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e6710` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 5 | `0x7e6714` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x7e6718` | **CBRANCH** | `` | `(ram, 0x7e6720, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x7e671c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e671c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e6720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7e6720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x7e6720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 58 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBulletTrace * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e6700 | — |
| block_1 | BlockNode | B1 | 0x7e671c | — |
| block_2 | BlockNode | B2 | 0x7e6720 | — |
| stmt_0 | StmtNode | load | 0x7e6708 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7e6708 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e6708 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e6708 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e6710 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x47c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e6714 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x79a00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7e6718 | 6 |
| expr_13 | ExprNode | None (ram, 0x7e6720, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | store | 0x7e671c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e671c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e671c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7e6720 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e6720 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e6720 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e6708 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x7e6708 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x7e6708 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x7e6708 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7e6710 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x47c00, 4) | exact |
| 5 | 0x7e6714 | (register, 0x105, 1) = int_lessequal((unique, 0x48000, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x79a00, 4) | inferred |
| 6 | 0x7e6718 | if ((register, 0x105, 1)) goto (ram, 0x7e6720, 1) |  | (ram, 0x7e6720, 1), (register, 0x105, 1) | inferred |
| 7 | 0x7e671c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x7e671c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 9 | 0x7e671c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7e6720 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7e6720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x7e6720 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6700\n0x7e6718"]
    BB1["Block 1\n0x7e671c\n0x7e671c"]
    BB2["Block 2\n0x7e6720\n0x7e6720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6700 | 0x7e6718 | 0 | 2 |
| 1 | 0x7e671c | 0x7e671c | 1 | 1 |
| 2 | 0x7e6720 | 0x7e6720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6700\n0x7e671b"]
    BB1["Block 1\n0x7e671c\n0x7e671f"]
    BB2["Block 2\n0x7e6720\n0x7e6723"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e6700 | 0x7e671b | 7 |
| 1 | 0x7e671c | 0x7e671f | 1 |
| 2 | 0x7e6720 | 0x7e6723 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBulletTrace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c40` | — | — | INDIRECTION | No | Yes |
| `0x90c500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CBulletTrace::Update | CBulletTrace | DATA | Yes | Yes |

## Class Context: `CBulletTrace`

```mermaid
classDiagram
    class CBulletTrace {
        CVector Start
        CVector End
        bool bIsUsed
        UInt32 TimeCreated
        UInt32 LifeTime
        Update()
    }
    note "No inheritance relations found"
```

