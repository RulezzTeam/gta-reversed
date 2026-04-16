# Function: `PlayerPassiveControlGun`

> **Qualified Name:** `CTaskSimpleUseGun::PlayerPassiveControlGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfbf8` |
| **Signature** | `bool PlayerPassiveControlGun(CTaskSimpleUseGun * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6dfbf8` .. `0x6dfc37` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2780
DWARF DIE: ea9ec2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PlayerPassiveControlGun(CTaskSimpleUseGun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfbf8
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool PlayerPassiveControlGun(CTaskSimpleUseGun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* TaskAttack.cpp:2780
   DWARF DIE: ea9ec2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PlayerPassiveControlGun(CTaskSimpleUseGun * this) */

bool __thiscall CTaskSimpleUseGun::PlayerPassiveControlGun(CTaskSimpleUseGun *this)

{
  this->m_bIsInControl = true;
  if ('\x01' < this->m_nLastCommand) {
    return false;
  }
  if (this->m_nNextCommand < '\x02') {
    this->m_nNextCommand = '\x06';
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x6dfbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dfc00` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6dfc00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dfc08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 5 | `0x6dfc08` | **CBRANCH** | `` | `(ram, 0x6dfc28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6dfc0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6dfc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dfc14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 9 | `0x6dfc14` | **CBRANCH** | `` | `(ram, 0x6dfc30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6dfc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 11 | `0x6dfc1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dfc24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6dfc24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x6dfc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6dfc2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x6dfc34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6dfc34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 82 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfbf8 | — |
| block_1 | BlockNode | B1 | 0x6dfc28 | — |
| block_2 | BlockNode | B2 | 0x6dfc0c | — |
| block_3 | BlockNode | B3 | 0x6dfc30 | — |
| block_4 | BlockNode | B4 | 0x6dfc18 | — |
| stmt_0 | StmtNode | store | 0x6dfbfc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dfbfc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6dfc00 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dfc00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dfc08 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6dfc08 | 5 |
| expr_11 | ExprNode | None (ram, 0x6dfc28, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6dfc0c | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dfc0c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dfc14 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6dfc14 | 9 |
| expr_19 | ExprNode | None (ram, 0x6dfc30, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6dfc1c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dfc1c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6dfc24 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dfc24 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6dfc2c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dfc2c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x6dfc34 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dfc34 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfbfc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x6dfbfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x6dfc00 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6dfc00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6dfc08 | (unique, 0x2800, 1) = int_sless((const, 0x1, 1), (unique, 0x4ab00, 1)) | (unique, 0x2800, 1) | (const, 0x1, 1), (unique, 0x4ab00, 1) | inferred |
| 5 | 0x6dfc08 | if ((unique, 0x2800, 1)) goto (ram, 0x6dfc28, 1) |  | (ram, 0x6dfc28, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x6dfc0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6dfc0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 8 | 0x6dfc14 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x2, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 9 | 0x6dfc14 | if ((unique, 0x2800, 1)) goto (ram, 0x6dfc30, 1) |  | (ram, 0x6dfc30, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x6dfc1c | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 11 | 0x6dfc1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 12 | 0x6dfc24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6dfc24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x6dfc2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6dfc2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x6dfc34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6dfc34 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfbf8\n0x6dfc08"]
    BB1["Block 1\n0x6dfc28\n0x6dfc2c"]
    BB2["Block 2\n0x6dfc0c\n0x6dfc14"]
    BB3["Block 3\n0x6dfc30\n0x6dfc34"]
    BB4["Block 4\n0x6dfc18\n0x6dfc24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfbf8 | 0x6dfc08 | 0 | 2 |
| 1 | 0x6dfc28 | 0x6dfc2c | 1 | 0 |
| 2 | 0x6dfc0c | 0x6dfc14 | 1 | 2 |
| 3 | 0x6dfc30 | 0x6dfc34 | 1 | 0 |
| 4 | 0x6dfc18 | 0x6dfc24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfbf8\n0x6dfc0b"]
    BB1["Block 1\n0x6dfc0c\n0x6dfc17"]
    BB2["Block 2\n0x6dfc18\n0x6dfc27"]
    BB3["Block 3\n0x6dfc28\n0x6dfc2f"]
    BB4["Block 4\n0x6dfc30\n0x6dfc37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfbf8 | 0x6dfc0b | 5 |
| 1 | 0x6dfc0c | 0x6dfc17 | 3 |
| 2 | 0x6dfc18 | 0x6dfc27 | 4 |
| 3 | 0x6dfc28 | 0x6dfc2f | 2 |
| 4 | 0x6dfc30 | 0x6dfc37 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlayerPassiveControlGun["PlayerPassiveControlGun"]
    PlayerPassiveControlGun_caller["PlayerPassiveControlGun"]
    PlayerPassiveControlGun_caller --> PlayerPassiveControlGun
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerPassiveControlGun` | `CTaskSimpleUseGun` | `0x31edd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940798` | — | — | DATA | No | Yes |
| `0x31eddc` | CTaskSimpleUseGun::PlayerPassiveControlGun | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed68` | — | — | INDIRECTION | No | Yes |
| `0x8eafb0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
