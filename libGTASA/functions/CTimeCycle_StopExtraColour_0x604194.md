# Function: `StopExtraColour`

> **Qualified Name:** `CTimeCycle::StopExtraColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604194` |
| **Signature** | `void StopExtraColour(bool bFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x604194` .. `0x6041b3` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1312
DWARF DIE: aad03e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604194
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void StopExtraColour(bool bFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* TimeCycle.cpp:1312
   DWARF DIE: aad03e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::StopExtraColour(bool bFade)

{
  m_bExtraColourOn = 0;
  if (!bFade) {
    m_ExtraColourInter = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60419c` | **COPY** | `(ram, 0xcdc520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6041a0` | **CBRANCH** | `` | `(ram, 0x6041b0, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6041a0` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x6041ac` | **COPY** | `(ram, 0xcdc524, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6041b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6041b0` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 6 | `0x6041b0` | **COPY** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |
| 7 | `0x6041b0` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFade | (register, 0x4000, 1) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFade | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604194 | — |
| block_1 | BlockNode | B1 | 0x6041a4 | — |
| block_2 | BlockNode | B2 | 0x6041b0 | — |
| stmt_0 | StmtNode | assignment | 0x60419c | 0 |
| expr_1 | ExprNode | (ram, 0xcdc520, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6041a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6041b0, 1), (unique, 0x10000009, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6041a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6041ac | 3 |
| expr_7 | ExprNode | (ram, 0xcdc524, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x6041b0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6041b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6041b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6041b0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4), (ram, 0xcdc524, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60419c | (ram, 0xcdc520, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc520, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6041a0 | if ((unique, 0x10000009, 1)) goto (ram, 0x6041b0, 1) |  | (ram, 0x6041b0, 1), (unique, 0x10000009, 1) | inferred |
| 2 | 0x6041a0 | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x6041ac | (ram, 0xcdc524, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc524, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6041b0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6041b0 | (ram, 0xcdc520, 4) = copy((ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4) | inferred |
| 6 | 0x6041b0 | (ram, 0xcdc524, 4) = copy((ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4) | inferred |
| 7 | 0x6041b0 | (ram, 0xcdc524, 4) = phi((ram, 0xcdc524, 4), (ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4), (ram, 0xcdc524, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x604194\n0x6041a0"]
    BB1["Block 1\n0x6041a4\n0x6041ac"]
    BB2["Block 2\n0x6041b0\n0x6041b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604194 | 0x6041a0 | 0 | 2 |
| 1 | 0x6041a4 | 0x6041ac | 1 | 1 |
| 2 | 0x6041b0 | 0x6041b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x604194\n0x6041a3"]
    BB1["Block 1\n0x6041a4\n0x6041af"]
    BB2["Block 2\n0x6041b0\n0x6041b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604194 | 0x6041a3 | 4 |
| 1 | 0x6041a4 | 0x6041af | 3 |
| 2 | 0x6041b0 | 0x6041b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFade | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopExtraColour["StopExtraColour"]
    StopExtraColour_caller["StopExtraColour"]
    StopExtraColour_caller --> StopExtraColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948430` | — | — | DATA | No | Yes |
| `0x32e70c` | CTimeCycle::StopExtraColour | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879948` | — | — | INDIRECTION | No | Yes |
| `0x8d4680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTimeCycle::StopExtraColour | CTimeCycle | DATA | Yes | Yes |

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

