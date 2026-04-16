# Function: `SetRemapTexture`

> **Qualified Name:** `CObject::SetRemapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63eec4` |
| **Signature** | `void SetRemapTexture(CObject * this, RwTexture * pTexture, char * txdName)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x63eec4` .. `0x63eedb` |

## Function Metadata

**Comment:**

Object.cpp:2426
DWARF DIE: bac84a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRemapTexture(CObject * this, RwTexture * pTexture, char * txdName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63eec4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetRemapTexture(CObject * this, RwTexture * pTexture, char * txdName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2426
   DWARF DIE: bac84a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRemapTexture(CObject * this, RwTexture * pTexture, char *
   txdName) */

void __thiscall CObject::SetRemapTexture(CObject *this,RwTexture *pTexture,char *txdName)

{
  this->m_remapTxdName = txdName;
  this->m_pRemapTexture = pTexture;
  if (txdName != (char *)0x0) {
    pTexture->refCount = pTexture->refCount + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63eec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 1 | `0x63eec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x63eec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63eec4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63eec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x63eec8` | **CBRANCH** | `` | `(ram, 0x63eed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63eecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x63eecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63eed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x63eed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 10 | `0x63eed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63eed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| txdName | (register, 0x4010, 8) | ? | — | 3 | 6 | 3 |
| pTexture | (register, 0x4008, 8) | ? | — | 5 | 41 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| txdName | char * | 1 |
| pTexture | RwTexture * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63eec4 | — |
| block_1 | BlockNode | B1 | 0x63eecc | — |
| block_2 | BlockNode | B2 | 0x63eed8 | — |
| stmt_0 | StmtNode | store | 0x63eec4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | store | 0x63eec4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63eec4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63eec4 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63eec8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x63eec8 | 5 |
| expr_11 | ExprNode | None (ram, 0x63eed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x63eecc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63eecc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63eed0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x63eed4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63eed4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | return | 0x63eed8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63eec4 | *((unique, 0xef00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | exact |
| 1 | 0x63eec4 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 2 | 0x63eec4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 3 | 0x63eec4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 4 | 0x63eec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63eec8 | if ((unique, 0x31600, 1)) goto (ram, 0x63eed8, 1) |  | (ram, 0x63eed8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x63eecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x63eecc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 8 | 0x63eed0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x63eed4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 10 | 0x63eed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 11 | 0x63eed8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63eec4\n0x63eec8"]
    BB1["Block 1\n0x63eecc\n0x63eed4"]
    BB2["Block 2\n0x63eed8\n0x63eed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63eec4 | 0x63eec8 | 0 | 2 |
| 1 | 0x63eecc | 0x63eed4 | 1 | 1 |
| 2 | 0x63eed8 | 0x63eed8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63eec4\n0x63eecb"]
    BB1["Block 1\n0x63eecc\n0x63eed7"]
    BB2["Block 2\n0x63eed8\n0x63eedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63eec4 | 0x63eecb | 2 |
| 1 | 0x63eecc | 0x63eed7 | 3 |
| 2 | 0x63eed8 | 0x63eedb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | txdName | char * |
| parameter | pTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRemapTexture["SetRemapTexture"]
    SetRemapTexture_caller["SetRemapTexture"]
    SetRemapTexture_caller --> SetRemapTexture
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRemapTexture` | `CObject` | `0x321d00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f30` | — | — | DATA | No | Yes |
| `0x321d0c` | CObject::SetRemapTexture | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae30` | — | — | INDIRECTION | No | Yes |
| `0x8da390` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
