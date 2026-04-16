# Function: `GetAmbientRed`

> **Qualified Name:** `CTimeCycle::GetAmbientRed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60423c` |
| **Signature** | `float GetAmbientRed(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x60423c` .. `0x60425b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1673
DWARF DIE: aad130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60423c
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientRed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TimeCycle.cpp:1673
   DWARF DIE: aad130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTimeCycle::GetAmbientRed(void)

{
  return m_CurrentColours.m_fAmbientRed * gfLaRiotsLightMult;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd75c8, 4), (ram, 0x985d9c, 4)` | Floating-point multiplication |
| 1 | `0x604258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x604258` | **COPY** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4)` | Direct copy/assignment of a value |
| 3 | `0x604258` | **COPY** | `(ram, 0xcd75c8, 4)` | `(ram, 0xcd75c8, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x60423c | — |
| stmt_0 | StmtNode | assignment | 0x604254 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcd75c8, 4), (ram, 0x985d9c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x604258 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604258 | 2 |
| expr_5 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604258 | 3 |
| expr_7 | ExprNode | (ram, 0xcd75c8, 4) (ram, 0xcd75c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604254 | (register, 0x5000, 4) = float_mult((ram, 0xcd75c8, 4), (ram, 0x985d9c, 4)) | (register, 0x5000, 4) | (ram, 0xcd75c8, 4), (ram, 0x985d9c, 4) | inferred |
| 1 | 0x604258 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x604258 | (ram, 0x985d9c, 4) = copy((ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4) | inferred |
| 3 | 0x604258 | (ram, 0xcd75c8, 4) = copy((ram, 0xcd75c8, 4)) | (ram, 0xcd75c8, 4) | (ram, 0xcd75c8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60423c\n0x604258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60423c | 0x604258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60423c\n0x60425b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60423c | 0x60425b | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientRed["GetAmbientRed"]
    GetAmbientRed_caller["GetAmbientRed"]
    GetAmbientRed_caller --> GetAmbientRed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946958` | — | — | DATA | No | Yes |
| `0x32b15c` | CTimeCycle::GetAmbientRed | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879968` | — | — | INDIRECTION | No | Yes |
| `0x8d46e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTimeCycle::GetAmbientRed | CTimeCycle | DATA | Yes | Yes |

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

