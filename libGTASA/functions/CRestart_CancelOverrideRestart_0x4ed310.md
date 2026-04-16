# Function: `CancelOverrideRestart`

> **Qualified Name:** `CRestart::CancelOverrideRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed310` |
| **Signature** | `void CancelOverrideRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4ed310` .. `0x4ed31f` |

## Function Metadata

**Comment:**

restart.cpp:305
DWARF DIE: 5d721e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed310
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void CancelOverrideRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* restart.cpp:305
   DWARF DIE: 5d721e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::CancelOverrideRestart(void)

{
  bOverrideRestart = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed318` | **COPY** | `(ram, 0xa9a590, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4ed31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4ed31c` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed310 | — |
| stmt_0 | StmtNode | assignment | 0x4ed318 | 0 |
| expr_1 | ExprNode | (ram, 0xa9a590, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x4ed31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed31c | 2 |
| expr_5 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed318 | (ram, 0xa9a590, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a590, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4ed31c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4ed31c | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed310\n0x4ed31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed310 | 0x4ed31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed310\n0x4ed31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed310 | 0x4ed31f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelOverrideRestart["CancelOverrideRestart"]
    CancelOverrideRestart_caller["CancelOverrideRestart"]
    CancelOverrideRestart_caller --> CancelOverrideRestart
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelOverrideRestart` | `CRestart` | `0x323540` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b50` | — | — | DATA | No | Yes |
| `0x32354c` | CRestart::CancelOverrideRestart | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727e0` | — | — | INDIRECTION | No | Yes |
| `0x8b8158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRestart::CancelOverrideRestart | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

