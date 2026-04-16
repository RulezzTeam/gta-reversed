# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventGotKnockedOverByCar::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e8d8` |
| **Signature** | `float GetLocalSoundLevel(CEventGotKnockedOverByCar * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventGotKnockedOverByCar` |
| **Class** | `CEventGotKnockedOverByCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54e8d8` .. `0x54e8e3` |

## Function Metadata

**Comment:**

Events.h:2940
DWARF DIE: 7c61cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventGotKnockedOverByCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e8d8
 * Qualified namespace: CEventGotKnockedOverByCar
 * Class / struct (namespace): CEventGotKnockedOverByCar
 * Signature: float GetLocalSoundLevel(CEventGotKnockedOverByCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGotKnockedOverByCar * | CEventGotKnockedOverByCar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2940
   DWARF DIE: 7c61cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventGotKnockedOverByCar * this) */

float __thiscall CEventGotKnockedOverByCar::GetLocalSoundLevel(CEventGotKnockedOverByCar *this)

{
  return 55.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e8dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54e8e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGotKnockedOverByCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e8d8 | — |
| stmt_0 | StmtNode | assignment | 0x54e8dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x425c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54e8e0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e8dc | (register, 0x5000, 4) = copy((const, 0x425c0000, 4)) | (register, 0x5000, 4) | (const, 0x425c0000, 4) | inferred |
| 1 | 0x54e8e0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e8d8\n0x54e8e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e8d8 | 0x54e8e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e8d8\n0x54e8e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e8d8 | 0x54e8e3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGotKnockedOverByCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874fe0` | — | — | INDIRECTION | No | Yes |
| `0x8c1e68` | — | — | DATA | No | Yes |
| `0x92e468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CEventGotKnockedOverByCar::GetLocalSoundLevel | CEventGotKnockedOverByCar | DATA | Yes | Yes |

## Class Context: `CEventGotKnockedOverByCar`

```mermaid
classDiagram
    class CEventGotKnockedOverByCar {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEventGotKnockedOverByCar()
        ~CEventGotKnockedOverByCar()
        CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e3f0`
