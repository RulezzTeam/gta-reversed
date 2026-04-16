# Function: `GetAmbientGreen_BeforeBrightness`

> **Qualified Name:** `CTimeCycle::GetAmbientGreen_BeforeBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6042ec` |
| **Signature** | `float GetAmbientGreen_BeforeBrightness(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6042ec` .. `0x60430b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1682
DWARF DIE: aad1ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6042ec
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientGreen_BeforeBrightness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TimeCycle.cpp:1682
   DWARF DIE: aad1ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTimeCycle::GetAmbientGreen_BeforeBrightness(void)

{
  return m_CurrentColours.m_fAmbientGreen_BeforeBrightness * gfLaRiotsLightMult;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd75e4, 4), (ram, 0x985d9c, 4)` | Floating-point multiplication |
| 1 | `0x604308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x604308` | **COPY** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4)` | Direct copy/assignment of a value |
| 3 | `0x604308` | **COPY** | `(ram, 0xcd75e4, 4)` | `(ram, 0xcd75e4, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x6042ec | — |
| stmt_0 | StmtNode | assignment | 0x604304 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcd75e4, 4), (ram, 0x985d9c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x604308 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604308 | 2 |
| expr_5 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604308 | 3 |
| expr_7 | ExprNode | (ram, 0xcd75e4, 4) (ram, 0xcd75e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604304 | (register, 0x5000, 4) = float_mult((ram, 0xcd75e4, 4), (ram, 0x985d9c, 4)) | (register, 0x5000, 4) | (ram, 0xcd75e4, 4), (ram, 0x985d9c, 4) | inferred |
| 1 | 0x604308 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x604308 | (ram, 0x985d9c, 4) = copy((ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4) | inferred |
| 3 | 0x604308 | (ram, 0xcd75e4, 4) = copy((ram, 0xcd75e4, 4)) | (ram, 0xcd75e4, 4) | (ram, 0xcd75e4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6042ec\n0x604308"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6042ec | 0x604308 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6042ec\n0x60430b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6042ec | 0x60430b | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientGreen_BeforeBrightness["GetAmbientGreen_BeforeBrightness"]
    GetAmbientGreen_BeforeBrightness_caller["GetAmbientGreen_BeforeBrightness"]
    GetAmbientGreen_BeforeBrightness_caller --> GetAmbientGreen_BeforeBrightness
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientGreen_BeforeBrightness` | `CTimeCycle` | `0x32bf90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947078` | — | — | DATA | No | Yes |
| `0x32bf9c` | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x8799a0` | — | — | INDIRECTION | No | Yes |
| `0x8d4788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | DATA | Yes | Yes |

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

