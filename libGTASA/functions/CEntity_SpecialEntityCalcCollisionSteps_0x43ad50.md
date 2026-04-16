# Function: `SpecialEntityCalcCollisionSteps`

> **Qualified Name:** `CEntity::SpecialEntityCalcCollisionSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad50` |
| **Signature** | `uint8 SpecialEntityCalcCollisionSteps(CEntity * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x43ad50` .. `0x43ad57` |

## Function Metadata

**Comment:**

Entity.h:284
DWARF DIE: 26a375
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CEntity * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad50
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: uint8 SpecialEntityCalcCollisionSteps(CEntity * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 * TYPE: CEntity * | CEntity
 */

/* Entity.h:284
   DWARF DIE: 26a375
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CEntity * this, bool *
   bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed) */

uint8 __thiscall
CEntity::SpecialEntityCalcCollisionSteps
          (CEntity *this,bool *bDoPreCheckAtFullSpeed,bool *bDoPreCheckAtHalfSpeed)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x43ad54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDoPreCheckAtFullSpeed | (register, 0x4008, 8) | ? | — | — | — | — |
| bDoPreCheckAtHalfSpeed | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDoPreCheckAtFullSpeed | bool * | 1 |
| bDoPreCheckAtHalfSpeed | bool * | 1 |
| this | CEntity * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad50 | — |
| stmt_0 | StmtNode | return | 0x43ad54 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ad54 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x43ad54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad50\n0x43ad54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad50 | 0x43ad54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad50\n0x43ad57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad50 | 0x43ad57 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDoPreCheckAtFullSpeed | bool * |
| parameter | bDoPreCheckAtHalfSpeed | bool * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0f0` | — | — | INDIRECTION | No | Yes |
| `0x8a5580` | — | — | DATA | No | Yes |
| `0x924f38` | — | — | DATA | No | Yes |
| `0x925000` | — | — | DATA | No | Yes |
| `0x92fea0` | — | — | DATA | No | Yes |
| `0x92ff68` | — | — | DATA | No | Yes |
| `0x930050` | — | — | DATA | No | Yes |
| `0x9302a0` | — | — | DATA | No | Yes |
| `0x931e00` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
