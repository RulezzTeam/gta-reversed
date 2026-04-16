# Function: `AddAudioEvent`

> **Qualified Name:** `CAEWaterCannonAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596f5c` |
| **Signature** | `void AddAudioEvent(CAEWaterCannonAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x596f5c` .. `0x596f5f` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:69
DWARF DIE: 9235db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddAudioEvent(CAEWaterCannonAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596f5c
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void AddAudioEvent(CAEWaterCannonAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

/* AEWaterCannonAudioEntity.cpp:69
   DWARF DIE: 9235db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddAudioEvent(CAEWaterCannonAudioEntity * this, tAudioEvent
   AudioEvent, CVector * vPosition) */

void __thiscall
CAEWaterCannonAudioEntity::AddAudioEvent
          (CAEWaterCannonAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | — | — | — |
| vPosition | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |
| this | CAEWaterCannonAudioEntity * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596f5c | — |
| stmt_0 | StmtNode | return | 0x596f5c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596f5c\n0x596f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596f5c | 0x596f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596f5c\n0x596f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596f5c | 0x596f5f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773b8` | — | — | INDIRECTION | No | Yes |
| `0x8cad30` | — | — | DATA | No | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
