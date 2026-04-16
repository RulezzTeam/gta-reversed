# Function: `LightForPeds`

> **Qualified Name:** `CTrafficLights::LightForPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532bfc` |
| **Signature** | `UInt8 LightForPeds(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x532bfc` .. `0x532c2b` |

## Function Metadata

**Comment:**

trafficlights.cpp:575
DWARF DIE: 7608b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532bfc
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* trafficlights.cpp:575
   DWARF DIE: 7608b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CTrafficLights::LightForPeds(void)

{
  UInt8 UVar1;
  
                    /* Unresolved local var: UInt32 Time@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  UVar1 = '\x02';
  if (0x176 < (CTimer::m_snTimeInMilliseconds >> 6 & 0x1ff)) {
    UVar1 = 0x782 < (CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff);
  }
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532c0c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x532c0c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 2 | `0x532c10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x532c10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 4 | `0x532c18` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x782, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x532c1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x532c24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x532c24` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000000d, 1), (unique, 0x1000000e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x532c24` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 9 | `0x532c24` | **COPY** | `(unique, 0x1000000d, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 10 | `0x532c24` | **COPY** | `(unique, 0x1000000e, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |
| 11 | `0x532c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x532c28` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 13 | `0x532c28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 1) | ? | — | 56 | 78 | 22 |
| UVar1 | (unique, 0x1000000d, 1) | ? | — | 78 | 85 | 7 |
| UVar1 | (unique, 0x1000000e, 1) | ? | — | 78 | 86 | 8 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 1) | 0x532c24 | COPY@0x532c28 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532bfc | — |
| block_1 | BlockNode | B1 | 0x532c24 | — |
| block_2 | BlockNode | B2 | 0x532c24 | — |
| stmt_0 | StmtNode | assignment | 0x532c0c | 0 |
| expr_1 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x532c0c | 1 |
| expr_3 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1ff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532c10 | 2 |
| expr_5 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x532c10 | 3 |
| expr_7 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7ff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x532c18 | 4 |
| expr_9 | ExprNode | (unique, 0x4f00, 1) (const, 0x782, 4), (unique, 0x81f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x532c1c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x176, 4), (unique, 0x81f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x532c24 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x532c24 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x532c24 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x532c24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 1) (register, 0x4048, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x532c24 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4f00, 1) | — | — |
| stmt_22 | StmtNode | return | 0x532c28 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x532c28 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x532c28 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532c0c | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x6, 4) | inferred |
| 1 | 0x532c0c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1ff, 4) | inferred |
| 2 | 0x532c10 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 3 | 0x532c10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 4 | 0x532c18 | (unique, 0x4f00, 1) = int_less((const, 0x782, 4), (unique, 0x81f00, 4)) | (unique, 0x4f00, 1) | (const, 0x782, 4), (unique, 0x81f00, 4) | inferred |
| 5 | 0x532c1c | (register, 0x105, 1) = int_less((const, 0x176, 4), (unique, 0x81f00, 4)) | (register, 0x105, 1) | (const, 0x176, 4), (unique, 0x81f00, 4) | inferred |
| 6 | 0x532c24 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 7 | 0x532c24 | (unique, 0x3b200, 1) = phi((unique, 0x1000000d, 1), (unique, 0x1000000e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | inferred |
| 8 | 0x532c24 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 9 | 0x532c24 | (unique, 0x1000000d, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000000d, 1) | (register, 0x4048, 1) | inferred |
| 10 | 0x532c24 | (unique, 0x1000000e, 1) = copy((unique, 0x4f00, 1)) | (unique, 0x1000000e, 1) | (unique, 0x4f00, 1) | inferred |
| 11 | 0x532c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x532c28 | (register, 0x4000, 1) = copy((unique, 0x3b200, 1)) | (register, 0x4000, 1) | (unique, 0x3b200, 1) | inferred |
| 13 | 0x532c28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x532bfc\n0x532c24"]
    BB1["Block 1\n0x532c24\n0x532c24"]
    BB2["Block 2\n0x532c24\n0x532c28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532bfc | 0x532c24 | 0 | 2 |
| 1 | 0x532c24 | 0x532c24 | 1 | 1 |
| 2 | 0x532c24 | 0x532c28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x532bfc\n0x532c2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x532bfc | 0x532c2b | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForPeds["LightForPeds"]
    LightForPeds_caller["LightForPeds"]
    LightForPeds_caller --> LightForPeds
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightForPeds` | `CTrafficLights` | `0x330b30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949648` | — | — | DATA | No | Yes |
| `0x330b3c` | CTrafficLights::LightForPeds | CTrafficLights | COMPUTED_CALL | Yes | Yes |
| `0x8733f8` | — | — | INDIRECTION | No | Yes |
| `0x8bb698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTrafficLights::LightForPeds | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

