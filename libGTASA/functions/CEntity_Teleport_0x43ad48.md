# Function: `Teleport`

> **Qualified Name:** `CEntity::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad48` |
| **Signature** | `void Teleport(CEntity * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x43ad48` .. `0x43ad4b` |

## Function Metadata

**Comment:**

Entity.h:282
DWARF DIE: 26a2af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Teleport(CEntity * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad48
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void Teleport(CEntity * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* Entity.h:282
   DWARF DIE: 26a2af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Teleport(CEntity * this, CVector NewCoors, Bool8
   bClearOrientation) */

void __thiscall CEntity::Teleport(CEntity *this,CVector NewCoors,Bool8 bClearOrientation)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | — | — | — |
| bClearOrientation | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bClearOrientation | typedef Bool8 uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad48 | — |
| stmt_0 | StmtNode | return | 0x43ad48 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad48 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad48\n0x43ad48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad48 | 0x43ad48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad48\n0x43ad4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad48 | 0x43ad4b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bClearOrientation | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0e0` | — | — | INDIRECTION | No | Yes |
| `0x8a5550` | — | — | DATA | No | Yes |
| `0x924f28` | — | — | DATA | No | Yes |
| `0x92fe90` | — | — | DATA | No | Yes |
| `0x92ff58` | — | — | DATA | No | Yes |
| `0x924ff0` | — | — | DATA | No | Yes |
| `0x930040` | — | — | DATA | No | Yes |
| `0x930290` | — | — | DATA | No | Yes |
| `0x931df0` | — | — | DATA | No | Yes |
| `0x93d2f8` | — | — | DATA | No | Yes |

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
