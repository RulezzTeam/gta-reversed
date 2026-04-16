# Function: `ResetWastedText`

> **Qualified Name:** `CHud::ResetWastedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c670` |
| **Signature** | `void ResetWastedText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x61c670` .. `0x61c693` |

## Function Metadata

**Comment:**

hud.cpp:647
DWARF DIE: b019b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c670
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void ResetWastedText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* hud.cpp:647
   DWARF DIE: b019b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::ResetWastedText(void)

{
  BigMessageInUse[2] = 0.0;
  m_BigMessage[2][0] = 0;
  BigMessageInUse[0] = 0.0;
  m_BigMessage[0][0] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c680` | **COPY** | `(ram, 0xd20e08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x61c684` | **COPY** | `(ram, 0xd1ff80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x61c688` | **COPY** | `(ram, 0xd20e00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x61c68c` | **COPY** | `(ram, 0xd1fd80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x61c690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x61c690` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 6 | `0x61c690` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 7 | `0x61c690` | **COPY** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4)` | Direct copy/assignment of a value |
| 8 | `0x61c690` | **COPY** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c670 | — |
| stmt_0 | StmtNode | assignment | 0x61c680 | 0 |
| expr_1 | ExprNode | (ram, 0xd20e08, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61c684 | 1 |
| expr_3 | ExprNode | (ram, 0xd1ff80, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c688 | 2 |
| expr_5 | ExprNode | (ram, 0xd20e00, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c68c | 3 |
| expr_7 | ExprNode | (ram, 0xd1fd80, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | return | 0x61c690 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c690 | 5 |
| expr_11 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x61c690 | 6 |
| expr_13 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c690 | 7 |
| expr_15 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c690 | 8 |
| expr_17 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c680 | (ram, 0xd20e08, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e08, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x61c684 | (ram, 0xd1ff80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1ff80, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x61c688 | (ram, 0xd20e00, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e00, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x61c68c | (ram, 0xd1fd80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fd80, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x61c690 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x61c690 | (ram, 0xd1fd80, 2) = copy((ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2) | inferred |
| 6 | 0x61c690 | (ram, 0xd1ff80, 2) = copy((ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2) | inferred |
| 7 | 0x61c690 | (ram, 0xd20e00, 4) = copy((ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4) | inferred |
| 8 | 0x61c690 | (ram, 0xd20e08, 4) = copy((ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61c670\n0x61c690"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c670 | 0x61c690 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61c670\n0x61c693"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c670 | 0x61c693 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetWastedText["ResetWastedText"]
    ResetWastedText_caller["ResetWastedText"]
    ResetWastedText_caller --> ResetWastedText
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetWastedText` | `CHud` | `0x31ab40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e650` | — | — | DATA | No | Yes |
| `0x31ab4c` | CHud::ResetWastedText | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a138` | — | — | INDIRECTION | No | Yes |
| `0x8d6b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CHud::ResetWastedText | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

