# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventGunShot::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c728` |
| **Signature** | `float GetLocalSoundLevel(CEventGunShot * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x54c728` .. `0x54c743` |

## Function Metadata

**Comment:**

Events.h:274
DWARF DIE: 7c1c97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventGunShot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c728
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: float GetLocalSoundLevel(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:274
   DWARF DIE: 7c1c97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventGunShot * this) */

float __thiscall CEventGunShot::GetLocalSoundLevel(CEventGunShot *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (this->m_bSilent == false) {
    fVar1 = 160.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x54c728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c730` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43200000, 4)` | Direct copy/assignment of a value |
| 3 | `0x54c738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x54c73c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x54c73c` | **CBRANCH** | `` | `(ram, 0x54c740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54c73c` | **COPY** | `(unique, 0x1000000d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x54c73c` | **COPY** | `(unique, 0x10000011, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x54c740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x54c740` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000000d, 4), (unique, 0x10000011, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000000d, 4) | ? | — | 44 | 52 | 8 |
| fVar1 | (unique, 0x10000011, 4) | ? | — | 44 | 53 | 9 |
| fVar1 | (register, 0x5000, 4) | ? | — | 40 | 44 | 4 |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x54c740 | RETURN@0x54c740 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c728 | — |
| block_1 | BlockNode | B1 | 0x54c73c | — |
| block_2 | BlockNode | B2 | 0x54c740 | — |
| stmt_0 | StmtNode | load | 0x54c728 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c728 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c730 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x43200000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c738 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c73c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x54c73c | 5 |
| expr_11 | ExprNode | None (ram, 0x54c740, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c73c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c73c | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x54c740 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c740 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000000d, 4), (unique, 0x10000011, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x54c728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x54c730 | (register, 0x5000, 4) = copy((const, 0x43200000, 4)) | (register, 0x5000, 4) | (const, 0x43200000, 4) | inferred |
| 3 | 0x54c738 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x54c73c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x54c73c | if ((register, 0x108, 1)) goto (ram, 0x54c740, 1) |  | (ram, 0x54c740, 1), (register, 0x108, 1) | inferred |
| 6 | 0x54c73c | (unique, 0x1000000d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000000d, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x54c73c | (unique, 0x10000011, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000011, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x54c740 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x54c740 | (register, 0x5000, 4) = phi((unique, 0x1000000d, 4), (unique, 0x10000011, 4)) | (register, 0x5000, 4) | (unique, 0x1000000d, 4), (unique, 0x10000011, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54c728\n0x54c73c"]
    BB1["Block 1\n0x54c73c\n0x54c73c"]
    BB2["Block 2\n0x54c740\n0x54c740"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c728 | 0x54c73c | 0 | 2 |
| 1 | 0x54c73c | 0x54c73c | 1 | 1 |
| 2 | 0x54c740 | 0x54c740 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c728\n0x54c743"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c728 | 0x54c743 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874aa8` | — | — | INDIRECTION | No | Yes |
| `0x8c0dd0` | — | — | DATA | No | Yes |
| `0x92cd48` | — | — | DATA | No | Yes |
| `0x92e6e0` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
