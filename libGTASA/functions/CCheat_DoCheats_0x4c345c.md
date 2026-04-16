# Function: `DoCheats`

> **Qualified Name:** `CCheat::DoCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c345c` |
| **Signature** | `void DoCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4c345c` .. `0x4c34ab` |

## Function Metadata

**Comment:**

cheat.cpp:775
DWARF DIE: 51a846
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c345c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void DoCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: AddToCheatString @ 0x4c34ac | CCheat
 * TYPE: int | int
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* cheat.cpp:775
   DWARF DIE: 51a846
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::DoCheats(void)

{
  OSKeyboardKey key;
  int iVar1;
  RsKeyCodes code;
  
                    /* Unresolved local var: int32 i@[???] */
  code = 0;
  do {
    CPad::GetPad(0);
                    /* Begin: inline bool GetKeyJustDown(CPad * this, char key)
                       Unresolved local var: OSKeyboardKey osKey@[???] */
    key = RsKeyToOSWKey(code);
    if ((key != KK_MAX) && (iVar1 = LIB_KeyboardPressed(key), iVar1 != 0)) {
      AddToCheatString((char)code);
    }
    code = code + 1;
  } while (code != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3468` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c346c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4c3470` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x4c3478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (register, 0x4098, 4)` | Direct function call |
| 4 | `0x4c347c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4c3480` | **CBRANCH** | `` | `(ram, 0x4c3494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c3484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x4c3488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4c3488` | **CBRANCH** | `` | `(ram, 0x4c3494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c3490` | **CALL** | `` | `(ram, 0x4c34ac, 8), (register, 0x4000, 1)` | Direct function call |
| 10 | `0x4c3490` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4c3494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x4c3498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c349c` | **CBRANCH** | `` | `(ram, 0x4c346c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c34a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| code | (unique, 0x22f00, 4) | ? | — | 46 | 176 | 130 |
| code | (register, 0x4098, 4) | ? | — | 24 | 176 | 152 |
| code | (register, 0x4098, 4) | ? | — | 175 | 176 | 1 |
| key | (register, 0x4000, 4) | ? | — | 24 | 37 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| code | (register, 0x4098, 4) | 0x4c346c | CALL@0x4c3478, SUBPIECE@0x4c3490, INT_ADD@0x4c3494 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c345c | — |
| block_1 | BlockNode | B1 | 0x4c346c | — |
| block_2 | BlockNode | B2 | 0x4c3484 | — |
| block_3 | BlockNode | B3 | 0x4c348c | — |
| block_4 | BlockNode | B4 | 0x4c3494 | — |
| block_5 | BlockNode | B5 | 0x4c34a0 | — |
| stmt_0 | StmtNode | assignment | 0x4c3468 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c346c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c3470 | 2 |
| expr_5 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c3478 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (register, 0x4098, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c347c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4c3480 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c3494, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4c3484 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3488 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4c3488 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c3494, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4c3490 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c34ac, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3490 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c3494 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c3498 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x100, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c349c | 13 |
| expr_27 | ExprNode | None (ram, 0x4c346c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4c34a8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3468 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4c346c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 2 | 0x4c3470 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4c3478 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (register, 0x4098, 4) | inferred |
| 4 | 0x4c347c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 5 | 0x4c3480 | if ((register, 0x108, 1)) goto (ram, 0x4c3494, 1) |  | (ram, 0x4c3494, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c3484 | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x4c3488 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4c3488 | if ((unique, 0x31500, 1)) goto (ram, 0x4c3494, 1) |  | (ram, 0x4c3494, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4c3490 | (ram, 0x4c34ac, 8)((register, 0x4000, 1)) |  | (ram, 0x4c34ac, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x4c3490 | (register, 0x4000, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c3494 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 12 | 0x4c3498 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x100, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x100, 4) | inferred |
| 13 | 0x4c349c | if ((register, 0x108, 1)) goto (ram, 0x4c346c, 1) |  | (ram, 0x4c346c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c34a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c345c\n0x4c3468"]
    BB1["Block 1\n0x4c346c\n0x4c3480"]
    BB2["Block 2\n0x4c3484\n0x4c3488"]
    BB3["Block 3\n0x4c348c\n0x4c3490"]
    BB4["Block 4\n0x4c3494\n0x4c349c"]
    BB5["Block 5\n0x4c34a0\n0x4c34a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c345c | 0x4c3468 | 0 | 1 |
| 1 | 0x4c346c | 0x4c3480 | 2 | 2 |
| 2 | 0x4c3484 | 0x4c3488 | 1 | 2 |
| 3 | 0x4c348c | 0x4c3490 | 1 | 1 |
| 4 | 0x4c3494 | 0x4c349c | 3 | 2 |
| 5 | 0x4c34a0 | 0x4c34a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c345c\n0x4c346b"]
    BB1["Block 1\n0x4c346c\n0x4c3483"]
    BB2["Block 2\n0x4c3484\n0x4c348b"]
    BB3["Block 3\n0x4c348c\n0x4c3493"]
    BB4["Block 4\n0x4c3494\n0x4c349f"]
    BB5["Block 5\n0x4c34a0\n0x4c34ab"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c345c | 0x4c346b | 4 |
| 1 | 0x4c346c | 0x4c3483 | 6 |
| 2 | 0x4c3484 | 0x4c348b | 2 |
| 3 | 0x4c348c | 0x4c3493 | 2 |
| 4 | 0x4c3494 | 0x4c349f | 3 |
| 5 | 0x4c34a0 | 0x4c34ab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x4c34ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoCheats["DoCheats"]
    DoCheats_caller["DoCheats"]
    DoCheats_caller --> DoCheats
    GetPad_callee["GetPad"]
    DoCheats -->|"call"| GetPad_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    DoCheats -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoCheats -->|"call"| LIB_KeyboardPressed_callee
    AddToCheatString_callee["AddToCheatString"]
    DoCheats -->|"call"| AddToCheatString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoCheats` | `CCheat` | `0x32f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c3470` | No | Yes | GetPad |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x4c3478` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x4c3484` | No | Yes | LIB_KeyboardPressed |
| `AddToCheatString` | `CCheat` | `0x4c34ac` | `0x4c3490` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d18` | — | — | DATA | No | Yes |
| `0x32f8dc` | CCheat::DoCheats | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x871900` | — | — | INDIRECTION | No | Yes |
| `0x8b41d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::DoCheats | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

