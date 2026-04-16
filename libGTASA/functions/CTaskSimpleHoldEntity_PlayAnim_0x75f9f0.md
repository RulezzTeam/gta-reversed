# Function: `PlayAnim`

> **Qualified Name:** `CTaskSimpleHoldEntity::PlayAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f9f0` |
| **Signature** | `void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x75f9f0` .. `0x75f9f7` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1292
DWARF DIE: 1066692
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId, AssocGroupId nAnimGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f9f0
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 */

/* TaskSecondary.cpp:1292
   DWARF DIE: 1066692
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId,
   AssocGroupId nAnimGroup) */

void __thiscall
CTaskSimpleHoldEntity::PlayAnim
          (CTaskSimpleHoldEntity *this,AnimationId nAnimId,AssocGroupId nAnimGroup)

{
  this->m_nAnimId = nAnimId;
  this->m_nAnimGroup = nAnimGroup;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x75f9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 2 | `0x75f9f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75f9f0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75f9f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 17 | 1 |
| nAnimGroup | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| nAnimId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |
| nAnimGroup | AssocGroupId | 1 |
| nAnimId | AnimationId | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f9f0 | — |
| stmt_0 | StmtNode | store | 0x75f9f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x75f9f0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f9f0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75f9f0 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | return | 0x75f9f4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f9f0 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 1 | 0x75f9f0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 2 | 0x75f9f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x75f9f0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x75f9f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75f9f0\n0x75f9f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f9f0 | 0x75f9f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75f9f0\n0x75f9f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f9f0 | 0x75f9f7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | nAnimGroup | AssocGroupId |
| parameter | nAnimId | AnimationId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayAnim["PlayAnim"]
    PlayAnim_caller["PlayAnim"]
    PlayAnim_caller --> PlayAnim
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayAnim` | `CTaskSimpleHoldEntity` | `0x32bc80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ef0` | — | — | DATA | No | Yes |
| `0x32bc8c` | CTaskSimpleHoldEntity::PlayAnim | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x883fb0` | — | — | INDIRECTION | No | Yes |
| `0x9000d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
