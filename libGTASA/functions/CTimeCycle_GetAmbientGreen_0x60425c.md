# Function: `GetAmbientGreen`

> **Qualified Name:** `CTimeCycle::GetAmbientGreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60425c` |
| **Signature** | `float GetAmbientGreen(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x60425c` .. `0x60427b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1674
DWARF DIE: aad146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60425c
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientGreen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TimeCycle.cpp:1674
   DWARF DIE: aad146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTimeCycle::GetAmbientGreen(void)

{
  return m_CurrentColours.m_fAmbientGreen * gfLaRiotsLightMult;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604274` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd75cc, 4), (ram, 0x985d9c, 4)` | Floating-point multiplication |
| 1 | `0x604278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x604278` | **COPY** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4)` | Direct copy/assignment of a value |
| 3 | `0x604278` | **COPY** | `(ram, 0xcd75cc, 4)` | `(ram, 0xcd75cc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60425c | — |
| stmt_0 | StmtNode | assignment | 0x604274 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcd75cc, 4), (ram, 0x985d9c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x604278 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604278 | 2 |
| expr_5 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604278 | 3 |
| expr_7 | ExprNode | (ram, 0xcd75cc, 4) (ram, 0xcd75cc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604274 | (register, 0x5000, 4) = float_mult((ram, 0xcd75cc, 4), (ram, 0x985d9c, 4)) | (register, 0x5000, 4) | (ram, 0xcd75cc, 4), (ram, 0x985d9c, 4) | inferred |
| 1 | 0x604278 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x604278 | (ram, 0x985d9c, 4) = copy((ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4) | inferred |
| 3 | 0x604278 | (ram, 0xcd75cc, 4) = copy((ram, 0xcd75cc, 4)) | (ram, 0xcd75cc, 4) | (ram, 0xcd75cc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60425c\n0x604278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60425c | 0x604278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60425c\n0x60427b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60425c | 0x60427b | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientGreen["GetAmbientGreen"]
    GetAmbientGreen_caller["GetAmbientGreen"]
    GetAmbientGreen_caller --> GetAmbientGreen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945730` | — | — | DATA | No | Yes |
| `0x328d0c` | CTimeCycle::GetAmbientGreen | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879970` | — | — | INDIRECTION | No | Yes |
| `0x8d46f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTimeCycle::GetAmbientGreen | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

