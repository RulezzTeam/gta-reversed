# Function: `EnableScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::EnableScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b0dc` |
| **Signature** | `void EnableScanner(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x57b0dc` .. `0x57b0eb` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1657
DWARF DIE: 8d789f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57b0dc
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void EnableScanner(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AEPoliceScannerAudioEntity.cpp:1657
   DWARF DIE: 8d789f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPoliceScannerAudioEntity::EnableScanner(void)

{
  s_bScannerDisabled = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b0e4` | **COPY** | `(ram, 0xcab994, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x57b0e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x57b0e8` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x57b0dc | — |
| stmt_0 | StmtNode | assignment | 0x57b0e4 | 0 |
| expr_1 | ExprNode | (ram, 0xcab994, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x57b0e8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57b0e8 | 2 |
| expr_5 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57b0e4 | (ram, 0xcab994, 1) = copy((const, 0x0, 1)) | (ram, 0xcab994, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x57b0e8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x57b0e8 | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57b0dc\n0x57b0e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b0dc | 0x57b0e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57b0dc\n0x57b0eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57b0dc | 0x57b0eb | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableScanner["EnableScanner"]
    EnableScanner_caller["EnableScanner"]
    EnableScanner_caller --> EnableScanner
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnableScanner` | `CAEPoliceScannerAudioEntity` | `0x326980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944570` | — | — | DATA | No | Yes |
| `0x32698c` | CAEPoliceScannerAudioEntity::EnableScanner | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876a20` | — | — | INDIRECTION | No | Yes |
| `0x8c8528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAEPoliceScannerAudioEntity::EnableScanner | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
