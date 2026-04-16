# Function: `ClearSmallMessagesOnly`

> **Qualified Name:** `CMessages::ClearSmallMessagesOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c104` |
| **Signature** | `void ClearSmallMessagesOnly(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x76c104` .. `0x76c14f` |

## Function Metadata

**Comment:**

messages.cpp:479
DWARF DIE: 10ae297
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c104
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearSmallMessagesOnly(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* messages.cpp:479
   DWARF DIE: 10ae297
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::ClearSmallMessagesOnly(void)

{
                    /* Unresolved local var: Int16 C@[???] */
  BriefMessages[0].pMessage = (GxtChar *)0x0;
  BriefMessages[0].pShortMessage = (GxtChar *)0x0;
  BriefMessages[1].pMessage = (GxtChar *)0x0;
  BriefMessages[1].pShortMessage = (GxtChar *)0x0;
  BriefMessages[2].pMessage = (GxtChar *)0x0;
  BriefMessages[2].pShortMessage = (GxtChar *)0x0;
  BriefMessages[3].pMessage = (GxtChar *)0x0;
  BriefMessages[3].pShortMessage = (GxtChar *)0x0;
  BriefMessages[4].pMessage = (GxtChar *)0x0;
  BriefMessages[4].pShortMessage = (GxtChar *)0x0;
  BriefMessages[5].pMessage = (GxtChar *)0x0;
  BriefMessages[5].pShortMessage = (GxtChar *)0x0;
  BriefMessages[6].pMessage = (GxtChar *)0x0;
  BriefMessages[6].pShortMessage = (GxtChar *)0x0;
  BriefMessages[7].pMessage = (GxtChar *)0x0;
  BriefMessages[7].pShortMessage = (GxtChar *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c10c` | **COPY** | `(ram, 0xda0290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x76c110` | **COPY** | `(ram, 0xda02c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x76c114` | **COPY** | `(ram, 0xda02d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x76c118` | **COPY** | `(ram, 0xda0308, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x76c11c` | **COPY** | `(ram, 0xda0320, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x76c120` | **COPY** | `(ram, 0xda0350, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x76c124` | **COPY** | `(ram, 0xda0368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x76c128` | **COPY** | `(ram, 0xda0398, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x76c12c` | **COPY** | `(ram, 0xda03b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x76c130` | **COPY** | `(ram, 0xda03e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x76c134` | **COPY** | `(ram, 0xda03f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x76c138` | **COPY** | `(ram, 0xda0428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x76c13c` | **COPY** | `(ram, 0xda0440, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x76c140` | **COPY** | `(ram, 0xda0470, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x76c144` | **COPY** | `(ram, 0xda0488, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x76c148` | **COPY** | `(ram, 0xda04b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x76c14c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x76c14c` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 18 | `0x76c14c` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x76c14c` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 20 | `0x76c14c` | **COPY** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8)` | Direct copy/assignment of a value |
| 21 | `0x76c14c` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 22 | `0x76c14c` | **COPY** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8)` | Direct copy/assignment of a value |
| 23 | `0x76c14c` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 24 | `0x76c14c` | **COPY** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8)` | Direct copy/assignment of a value |
| 25 | `0x76c14c` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 26 | `0x76c14c` | **COPY** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8)` | Direct copy/assignment of a value |
| 27 | `0x76c14c` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 28 | `0x76c14c` | **COPY** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8)` | Direct copy/assignment of a value |
| 29 | `0x76c14c` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 30 | `0x76c14c` | **COPY** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8)` | Direct copy/assignment of a value |
| 31 | `0x76c14c` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 32 | `0x76c14c` | **COPY** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c104 | — |
| stmt_0 | StmtNode | assignment | 0x76c10c | 0 |
| expr_1 | ExprNode | (ram, 0xda0290, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c110 | 1 |
| expr_3 | ExprNode | (ram, 0xda02c0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c114 | 2 |
| expr_5 | ExprNode | (ram, 0xda02d8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c118 | 3 |
| expr_7 | ExprNode | (ram, 0xda0308, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c11c | 4 |
| expr_9 | ExprNode | (ram, 0xda0320, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c120 | 5 |
| expr_11 | ExprNode | (ram, 0xda0350, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c124 | 6 |
| expr_13 | ExprNode | (ram, 0xda0368, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c128 | 7 |
| expr_15 | ExprNode | (ram, 0xda0398, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c12c | 8 |
| expr_17 | ExprNode | (ram, 0xda03b0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c130 | 9 |
| expr_19 | ExprNode | (ram, 0xda03e0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c134 | 10 |
| expr_21 | ExprNode | (ram, 0xda03f8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c138 | 11 |
| expr_23 | ExprNode | (ram, 0xda0428, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c13c | 12 |
| expr_25 | ExprNode | (ram, 0xda0440, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c140 | 13 |
| expr_27 | ExprNode | (ram, 0xda0470, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76c144 | 14 |
| expr_29 | ExprNode | (ram, 0xda0488, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c148 | 15 |
| expr_31 | ExprNode | (ram, 0xda04b8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x76c14c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c14c | 17 |
| expr_35 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c14c | 18 |
| expr_37 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c14c | 19 |
| expr_39 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c14c | 20 |
| expr_41 | ExprNode | (ram, 0xda0308, 8) (ram, 0xda0308, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76c14c | 21 |
| expr_43 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c14c | 22 |
| expr_45 | ExprNode | (ram, 0xda0350, 8) (ram, 0xda0350, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c14c | 23 |
| expr_47 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c14c | 24 |
| expr_49 | ExprNode | (ram, 0xda0398, 8) (ram, 0xda0398, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c14c | 25 |
| expr_51 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c14c | 26 |
| expr_53 | ExprNode | (ram, 0xda03e0, 8) (ram, 0xda03e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c14c | 27 |
| expr_55 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c14c | 28 |
| expr_57 | ExprNode | (ram, 0xda0428, 8) (ram, 0xda0428, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c14c | 29 |
| expr_59 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c14c | 30 |
| expr_61 | ExprNode | (ram, 0xda0470, 8) (ram, 0xda0470, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c14c | 31 |
| expr_63 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c14c | 32 |
| expr_65 | ExprNode | (ram, 0xda04b8, 8) (ram, 0xda04b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c10c | (ram, 0xda0290, 8) = copy((const, 0x0, 8)) | (ram, 0xda0290, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x76c110 | (ram, 0xda02c0, 8) = copy((const, 0x0, 8)) | (ram, 0xda02c0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x76c114 | (ram, 0xda02d8, 8) = copy((const, 0x0, 8)) | (ram, 0xda02d8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x76c118 | (ram, 0xda0308, 8) = copy((const, 0x0, 8)) | (ram, 0xda0308, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x76c11c | (ram, 0xda0320, 8) = copy((const, 0x0, 8)) | (ram, 0xda0320, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x76c120 | (ram, 0xda0350, 8) = copy((const, 0x0, 8)) | (ram, 0xda0350, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x76c124 | (ram, 0xda0368, 8) = copy((const, 0x0, 8)) | (ram, 0xda0368, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x76c128 | (ram, 0xda0398, 8) = copy((const, 0x0, 8)) | (ram, 0xda0398, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x76c12c | (ram, 0xda03b0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03b0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x76c130 | (ram, 0xda03e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03e0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x76c134 | (ram, 0xda03f8, 8) = copy((const, 0x0, 8)) | (ram, 0xda03f8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x76c138 | (ram, 0xda0428, 8) = copy((const, 0x0, 8)) | (ram, 0xda0428, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x76c13c | (ram, 0xda0440, 8) = copy((const, 0x0, 8)) | (ram, 0xda0440, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x76c140 | (ram, 0xda0470, 8) = copy((const, 0x0, 8)) | (ram, 0xda0470, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x76c144 | (ram, 0xda0488, 8) = copy((const, 0x0, 8)) | (ram, 0xda0488, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x76c148 | (ram, 0xda04b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda04b8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x76c14c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x76c14c | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 18 | 0x76c14c | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 19 | 0x76c14c | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 20 | 0x76c14c | (ram, 0xda0308, 8) = copy((ram, 0xda0308, 8)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8) | inferred |
| 21 | 0x76c14c | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 22 | 0x76c14c | (ram, 0xda0350, 8) = copy((ram, 0xda0350, 8)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8) | inferred |
| 23 | 0x76c14c | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 24 | 0x76c14c | (ram, 0xda0398, 8) = copy((ram, 0xda0398, 8)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8) | inferred |
| 25 | 0x76c14c | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 26 | 0x76c14c | (ram, 0xda03e0, 8) = copy((ram, 0xda03e0, 8)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8) | inferred |
| 27 | 0x76c14c | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 28 | 0x76c14c | (ram, 0xda0428, 8) = copy((ram, 0xda0428, 8)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8) | inferred |
| 29 | 0x76c14c | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 30 | 0x76c14c | (ram, 0xda0470, 8) = copy((ram, 0xda0470, 8)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8) | inferred |
| 31 | 0x76c14c | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 32 | 0x76c14c | (ram, 0xda04b8, 8) = copy((ram, 0xda04b8, 8)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c104\n0x76c14c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c104 | 0x76c14c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c104\n0x76c14f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c104 | 0x76c14f | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSmallMessagesOnly["ClearSmallMessagesOnly"]
    ClearSmallMessagesOnly_caller["ClearSmallMessagesOnly"]
    ClearSmallMessagesOnly_caller --> ClearSmallMessagesOnly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSmallMessagesOnly` | `CMessages` | `0x32efe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488a0` | — | — | DATA | No | Yes |
| `0x32efec` | CMessages::ClearSmallMessagesOnly | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884748` | — | — | INDIRECTION | No | Yes |
| `0x9020a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMessages::ClearSmallMessagesOnly | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

