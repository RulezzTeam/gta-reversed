# Function: `StaticInitialise`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659548` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x659548` .. `0x659593` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:786
DWARF DIE: c2272d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659548
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AudioEngineInit_overlay.cpp:786
   DWARF DIE: c2272d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPoliceScannerAudioEntity::StaticInitialise(void)

{
  s_NextNewScannerDialogueTime = 0;
  s_bScannerDisabled = '\0';
  s_nScannerPlaybackState = 0;
  s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
  s_pCurrentSlots = (tScannerSlot *)0x0;
  s_fVolumeOffset = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659578` | **COPY** | `(ram, 0xcab990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x65957c` | **COPY** | `(ram, 0xcab994, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x659580` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x659584` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x659588` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x65958c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x659590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x659590` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 8 | `0x659590` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 9 | `0x659590` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 10 | `0x659590` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 11 | `0x659590` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 12 | `0x659590` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659548 | — |
| stmt_0 | StmtNode | assignment | 0x659578 | 0 |
| expr_1 | ExprNode | (ram, 0xcab990, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x65957c | 1 |
| expr_3 | ExprNode | (ram, 0xcab994, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x659580 | 2 |
| expr_5 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x659584 | 3 |
| expr_7 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659588 | 4 |
| expr_9 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65958c | 5 |
| expr_11 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x659590 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x659590 | 7 |
| expr_15 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x659590 | 8 |
| expr_17 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x659590 | 9 |
| expr_19 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x659590 | 10 |
| expr_21 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x659590 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x659590 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659578 | (ram, 0xcab990, 4) = copy((const, 0x0, 4)) | (ram, 0xcab990, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x65957c | (ram, 0xcab994, 1) = copy((const, 0x0, 1)) | (ram, 0xcab994, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x659580 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x659584 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x659588 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x65958c | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x659590 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x659590 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 8 | 0x659590 | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |
| 9 | 0x659590 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 10 | 0x659590 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 11 | 0x659590 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 12 | 0x659590 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659548\n0x659590"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659548 | 0x659590 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659548\n0x659593"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659548 | 0x659593 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5a8` | — | — | INDIRECTION | No | Yes |
| `0x8dc4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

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
