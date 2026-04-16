# Function: `GetGameClockMinutesUntil`

> **Qualified Name:** `CClock::GetGameClockMinutesUntil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2014` |
| **Signature** | `uint32 GetGameClockMinutesUntil(uint8 nHours, uint8 nMinutes)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5c2014` .. `0x5c2053` |

## Function Metadata

**Comment:**

Clock.cpp:139
DWARF DIE: 989074
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2014
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: uint32 GetGameClockMinutesUntil(uint8 nHours, uint8 nMinutes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Clock.cpp:139
   DWARF DIE: 989074
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CClock::GetGameClockMinutesUntil(uint8 nHours,uint8 nMinutes)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: uint32 nTargetTimeInMinutes@[???]
                       Unresolved local var: uint32 nCurrentTimeInMinutes@[???] */
  uVar1 = (uint)nHours * 0x3c + (uint)nMinutes;
  uVar3 = (uint)ms_nGameClockMinutes + (uint)ms_nGameClockHours * 0x3c;
  uVar2 = uVar1 + 0x5a0;
  if (uVar3 <= uVar1) {
    uVar2 = uVar1;
  }
  return uVar2 - uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2034` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (const, 0x3c, 4)` | Integer multiplication |
| 1 | `0x5c2034` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c2038` | **INT_ZEXT** | `(unique, 0x9400, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c2038` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x55e00, 4), (unique, 0x9400, 4)` | Integer addition |
| 4 | `0x5c203c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Integer multiplication |
| 5 | `0x5c203c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4050, 4), (unique, 0x51200, 4)` | Integer addition |
| 6 | `0x5c203c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c203c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c2040` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x22400, 4), (const, 0x5a0, 4)` | Integer addition |
| 9 | `0x5c2044` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x51400, 4), (unique, 0x22400, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x5c2048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c2048` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000005, 4), (unique, 0x10000009, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5c2048` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 13 | `0x5c2048` | **COPY** | `(unique, 0x10000009, 4)` | `(unique, 0x22400, 4)` | Direct copy/assignment of a value |
| 14 | `0x5c204c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x51400, 4)` | Integer subtraction |
| 15 | `0x5c2050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x5c2050` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 17 | `0x5c2050` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c2050` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 56 | 63 | 7 |
| uVar2 | (unique, 0x10000005, 4) | ? | — | 63 | 106 | 43 |
| uVar2 | (unique, 0x10000009, 4) | ? | — | 63 | 107 | 44 |
| uVar1 | (unique, 0x22400, 4) | ? | — | 26 | 107 | 81 |
| uVar3 | (unique, 0x51400, 4) | ? | — | 33 | 56 | 23 |
| nMinutes | (register, 0x4008, 1) | ? | — | 20 | 20 | 0 |
| nHours | (register, 0x4000, 1) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nMinutes | typedef uint8 uchar | 1 |
| nHours | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x5c2048 | INT_SUB@0x5c204c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c2014 | — |
| block_1 | BlockNode | B1 | 0x5c2048 | — |
| block_2 | BlockNode | B2 | 0x5c2048 | — |
| stmt_0 | StmtNode | assignment | 0x5c2034 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c2034 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 4) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2038 | 2 |
| expr_5 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2038 | 3 |
| expr_7 | ExprNode | (unique, 0x22400, 4) (unique, 0x55e00, 4), (unique, 0x9400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c203c | 4 |
| expr_9 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c203c | 5 |
| expr_11 | ExprNode | (unique, 0x51400, 4) (register, 0x4050, 4), (unique, 0x51200, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c203c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c203c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c2040 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x22400, 4), (const, 0x5a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2044 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x51400, 4), (unique, 0x22400, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5c2048 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2048 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000005, 4), (unique, 0x10000009, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2048 | 12 |
| expr_25 | ExprNode | (unique, 0x10000005, 4) (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c2048 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 4) (unique, 0x22400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c204c | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (unique, 0x51400, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5c2050 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c2050 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c2050 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c2050 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2034 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (const, 0x3c, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (const, 0x3c, 4) | inferred |
| 1 | 0x5c2034 | (register, 0x4058, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4058, 4) | (register, 0x4000, 1) | inferred |
| 2 | 0x5c2038 | (unique, 0x9400, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x9400, 4) | (register, 0x4008, 1) | inferred |
| 3 | 0x5c2038 | (unique, 0x22400, 4) = (unique, 0x55e00, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x55e00, 4), (unique, 0x9400, 4) | exact |
| 4 | 0x5c203c | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x5c203c | (unique, 0x51400, 4) = (register, 0x4050, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4050, 4), (unique, 0x51200, 4) | exact |
| 6 | 0x5c203c | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 7 | 0x5c203c | (register, 0x4050, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 8 | 0x5c2040 | (unique, 0x22f00, 4) = (unique, 0x22400, 4) + (const, 0x5a0, 4) | (unique, 0x22f00, 4) | (unique, 0x22400, 4), (const, 0x5a0, 4) | exact |
| 9 | 0x5c2044 | (register, 0x105, 1) = int_lessequal((unique, 0x51400, 4), (unique, 0x22400, 4)) | (register, 0x105, 1) | (unique, 0x51400, 4), (unique, 0x22400, 4) | inferred |
| 10 | 0x5c2048 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5c2048 | (unique, 0x3b200, 4) = phi((unique, 0x10000005, 4), (unique, 0x10000009, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000005, 4), (unique, 0x10000009, 4) | inferred |
| 12 | 0x5c2048 | (unique, 0x10000005, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000005, 4) | (unique, 0x22f00, 4) | inferred |
| 13 | 0x5c2048 | (unique, 0x10000009, 4) = copy((unique, 0x22400, 4)) | (unique, 0x10000009, 4) | (unique, 0x22400, 4) | inferred |
| 14 | 0x5c204c | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (unique, 0x51400, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (unique, 0x51400, 4) | exact |
| 15 | 0x5c2050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x5c2050 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 17 | 0x5c2050 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 18 | 0x5c2050 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2014\n0x5c2048"]
    BB1["Block 1\n0x5c2048\n0x5c2048"]
    BB2["Block 2\n0x5c2048\n0x5c2050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2014 | 0x5c2048 | 0 | 2 |
| 1 | 0x5c2048 | 0x5c2048 | 1 | 1 |
| 2 | 0x5c2048 | 0x5c2050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2014\n0x5c2053"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c2014 | 0x5c2053 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nMinutes | typedef uint8 uchar |
| parameter | nHours | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGameClockMinutesUntil["GetGameClockMinutesUntil"]
    GetGameClockMinutesUntil_caller["GetGameClockMinutesUntil"]
    GetGameClockMinutesUntil_caller --> GetGameClockMinutesUntil
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGameClockMinutesUntil` | `CClock` | `0x32ace0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946720` | — | — | DATA | No | Yes |
| `0x32acec` | CClock::GetGameClockMinutesUntil | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877fa0` | — | — | INDIRECTION | No | Yes |
| `0x8cdf80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CClock::GetGameClockMinutesUntil | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

