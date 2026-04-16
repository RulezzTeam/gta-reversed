# Function: `cTransmission`

> **Qualified Name:** `cTransmission::cTransmission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4bac` |
| **Signature** | `void cTransmission(cTransmission * this)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7a4bac` .. `0x7a4baf` |

## Function Metadata

**Comment:**

Transmission.cpp:28
DWARF DIE: 11a2f94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void cTransmission(cTransmission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4bac
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void cTransmission(cTransmission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: cTransmission * | cTransmission
 */

/* Transmission.cpp:28
   DWARF DIE: 11a2f94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void cTransmission(cTransmission * this) */

void __thiscall cTransmission::cTransmission(cTransmission *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cTransmission * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4bac | — |
| stmt_0 | StmtNode | return | 0x7a4bac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4bac\n0x7a4bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4bac | 0x7a4bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4bac\n0x7a4baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4bac | 0x7a4baf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cTransmission["cTransmission"]
    cTransmission_caller["cTransmission"]
    cTransmission_caller --> cTransmission
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cTransmission` | `cTransmission` | `0x32ddf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fa8` | — | — | DATA | No | Yes |
| `0x32ddfc` | cTransmission::cTransmission | cTransmission | COMPUTED_CALL | Yes | Yes |
| `0x885720` | — | — | INDIRECTION | No | Yes |
| `0x906538` | — | — | DATA | No | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

