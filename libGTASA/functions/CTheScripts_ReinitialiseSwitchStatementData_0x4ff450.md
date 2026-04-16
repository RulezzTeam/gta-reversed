# Function: `ReinitialiseSwitchStatementData`

> **Qualified Name:** `CTheScripts::ReinitialiseSwitchStatementData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff450` |
| **Signature** | `void ReinitialiseSwitchStatementData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4ff450` .. `0x4ff48f` |

## Function Metadata

**Comment:**

script11.cpp:173
DWARF DIE: 63bbb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff450
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ReinitialiseSwitchStatementData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* script11.cpp:173
   DWARF DIE: 63bbb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::ReinitialiseSwitchStatementData(void)

{
  NumberOfEntriesStillToReadForSwitch = 0;
  ValueToCheckInSwitchStatement = 0;
  SwitchDefaultExists = '\0';
  SwitchDefaultAddress = 0;
  NumberOfEntriesInSwitchTable = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff478` | **COPY** | `(ram, 0xafff42, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4ff47c` | **COPY** | `(ram, 0xafff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ff480` | **COPY** | `(ram, 0xafff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4ff484` | **COPY** | `(ram, 0xafff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ff488` | **COPY** | `(ram, 0xafff50, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x4ff48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4ff48c` | **COPY** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2)` | Direct copy/assignment of a value |
| 7 | `0x4ff48c` | **COPY** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4)` | Direct copy/assignment of a value |
| 8 | `0x4ff48c` | **COPY** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1)` | Direct copy/assignment of a value |
| 9 | `0x4ff48c` | **COPY** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4)` | Direct copy/assignment of a value |
| 10 | `0x4ff48c` | **COPY** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff450 | — |
| stmt_0 | StmtNode | assignment | 0x4ff478 | 0 |
| expr_1 | ExprNode | (ram, 0xafff42, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff47c | 1 |
| expr_3 | ExprNode | (ram, 0xafff44, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff480 | 2 |
| expr_5 | ExprNode | (ram, 0xafff48, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff484 | 3 |
| expr_7 | ExprNode | (ram, 0xafff4c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff488 | 4 |
| expr_9 | ExprNode | (ram, 0xafff50, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | return | 0x4ff48c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff48c | 6 |
| expr_13 | ExprNode | (ram, 0xafff42, 2) (ram, 0xafff42, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff48c | 7 |
| expr_15 | ExprNode | (ram, 0xafff44, 4) (ram, 0xafff44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff48c | 8 |
| expr_17 | ExprNode | (ram, 0xafff48, 1) (ram, 0xafff48, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff48c | 9 |
| expr_19 | ExprNode | (ram, 0xafff4c, 4) (ram, 0xafff4c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff48c | 10 |
| expr_21 | ExprNode | (ram, 0xafff50, 2) (ram, 0xafff50, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff478 | (ram, 0xafff42, 2) = copy((const, 0x0, 2)) | (ram, 0xafff42, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4ff47c | (ram, 0xafff44, 4) = copy((const, 0x0, 4)) | (ram, 0xafff44, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4ff480 | (ram, 0xafff48, 1) = copy((const, 0x0, 1)) | (ram, 0xafff48, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4ff484 | (ram, 0xafff4c, 4) = copy((const, 0x0, 4)) | (ram, 0xafff4c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4ff488 | (ram, 0xafff50, 2) = copy((const, 0x0, 2)) | (ram, 0xafff50, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x4ff48c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4ff48c | (ram, 0xafff42, 2) = copy((ram, 0xafff42, 2)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2) | inferred |
| 7 | 0x4ff48c | (ram, 0xafff44, 4) = copy((ram, 0xafff44, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4) | inferred |
| 8 | 0x4ff48c | (ram, 0xafff48, 1) = copy((ram, 0xafff48, 1)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1) | inferred |
| 9 | 0x4ff48c | (ram, 0xafff4c, 4) = copy((ram, 0xafff4c, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4) | inferred |
| 10 | 0x4ff48c | (ram, 0xafff50, 2) = copy((ram, 0xafff50, 2)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff450\n0x4ff48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff450 | 0x4ff48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff450\n0x4ff48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff450 | 0x4ff48f | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReinitialiseSwitchStatementData["ReinitialiseSwitchStatementData"]
    ReinitialiseSwitchStatementData_caller["ReinitialiseSwitchStatementData"]
    ReinitialiseSwitchStatementData_caller --> ReinitialiseSwitchStatementData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitialiseSwitchStatementData` | `CTheScripts` | `0x32f070` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488e8` | — | — | DATA | No | Yes |
| `0x32f07c` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872c50` | — | — | INDIRECTION | No | Yes |
| `0x8b93e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

