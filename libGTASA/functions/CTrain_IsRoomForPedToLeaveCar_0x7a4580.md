# Function: `IsRoomForPedToLeaveCar`

> **Qualified Name:** `CTrain::IsRoomForPedToLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4580` |
| **Signature** | `bool IsRoomForPedToLeaveCar(CTrain * this, uint32 nDoor, CVector * pvecCarJackOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7a4580` .. `0x7a4587` |

## Function Metadata

**Comment:**

train.cpp:2930
DWARF DIE: 119c287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsRoomForPedToLeaveCar(CTrain * this, uint32 nDoor, CVector * pvecCarJackOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4580
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool IsRoomForPedToLeaveCar(CTrain * this, uint32 nDoor, CVector * pvecCarJackOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrain * | CTrain
 * TYPE: CVector * | CVector
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2930
   DWARF DIE: 119c287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsRoomForPedToLeaveCar(CTrain * this, uint32 nDoor, CVector *
   pvecCarJackOffset) */

bool __thiscall CTrain::IsRoomForPedToLeaveCar(CTrain *this,uint32 nDoor,CVector *pvecCarJackOffset)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x7a4584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pvecCarJackOffset | (register, 0x4010, 8) | ? | — | — | — | — |
| nDoor | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |
| pvecCarJackOffset | CVector * | 1 |
| nDoor | typedef uint32 dword | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4580 | — |
| stmt_0 | StmtNode | return | 0x7a4584 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a4584 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x7a4584 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4580\n0x7a4584"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4580 | 0x7a4584 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4580\n0x7a4587"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4580 | 0x7a4587 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |
| parameter | pvecCarJackOffset | CVector * |
| parameter | nDoor | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8856c8` | — | — | INDIRECTION | No | Yes |
| `0x9063f8` | — | — | DATA | No | Yes |
| `0x93d1c8` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
