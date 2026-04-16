# Function: `ProcessCollision`

> **Qualified Name:** `CAnimatedBuilding::ProcessCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad2c` |
| **Signature** | `void ProcessCollision(CAnimatedBuilding * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimatedBuilding` |
| **Class** | `CAnimatedBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x43ad2c` .. `0x43ad3b` |

## Function Metadata

**Comment:**

Building.h:35
DWARF DIE: 26a205
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessCollision(CAnimatedBuilding * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad2c
 * Qualified namespace: CAnimatedBuilding
 * Class / struct (namespace): CAnimatedBuilding
 * Signature: void ProcessCollision(CAnimatedBuilding * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimatedBuilding * | CAnimatedBuilding
 */

/* Building.h:35
   DWARF DIE: 26a205
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessCollision(CAnimatedBuilding * this) */

void __thiscall CAnimatedBuilding::ProcessCollision(CAnimatedBuilding *this)

{
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  (this->super_CBuilding).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CBuilding).super_CEntity.m_nFlags | 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43ad2c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43ad2c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43ad2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43ad30` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (const, 0x20, 8)` | Bitwise OR |
| 5 | `0x43ad30` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x43ad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 7 | `0x43ad34` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43ad34` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43ad34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43ad34` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x43ad38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 9 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimatedBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad2c | — |
| stmt_0 | StmtNode | load | 0x43ad2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ad2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43ad2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ad2c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43ad30 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43ad30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x43ad34 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ad34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43ad34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ad34 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43ad34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x43ad38 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43ad2c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43ad2c | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43ad2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x28, 8) | inferred |
| 4 | 0x43ad30 | (register, 0x4040, 8) = int_or((unique, 0x10000050, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (const, 0x20, 8) | inferred |
| 5 | 0x43ad30 | (unique, 0x10000050, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x43ad34 | *((unique, 0xc200, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | exact |
| 7 | 0x43ad34 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43ad34 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x43ad34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x28, 8) | inferred |
| 10 | 0x43ad34 | (unique, 0x10000058, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x43ad38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad2c\n0x43ad38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad2c | 0x43ad38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad2c\n0x43ad3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad2c | 0x43ad3b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimatedBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0c8` | — | — | INDIRECTION | No | Yes |
| `0x8a5508` | — | — | DATA | No | Yes |
| `0x924fd8` | — | — | DATA | No | Yes |

## Class Context: `CAnimatedBuilding`

```mermaid
classDiagram
    class CAnimatedBuilding {
        CBuilding super_CBuilding
        virtual PreRender()
        virtual ~CAnimatedBuilding()
        virtual ProcessControl()
        virtual ProcessCollision()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924f68`
