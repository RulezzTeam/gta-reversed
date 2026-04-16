# Function: `ClearDrunkBlur`

> **Qualified Name:** `CMBlur::ClearDrunkBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910f4` |
| **Signature** | `void ClearDrunkBlur(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4910f4` .. `0x491113` |

## Function Metadata

**Comment:**

mblur.cpp:986
DWARF DIE: 47293b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910f4
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void ClearDrunkBlur(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* mblur.cpp:986
   DWARF DIE: 47293b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMBlur::ClearDrunkBlur(void)

{
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
  CTimer::ms_fTimeScale = 1.0;
  Drunkness = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491108` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x49110c` | **COPY** | `(ram, 0x9f2168, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x491110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x491110` | **COPY** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4)` | Direct copy/assignment of a value |
| 4 | `0x491110` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910f4 | — |
| stmt_0 | StmtNode | assignment | 0x491108 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc578, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49110c | 1 |
| expr_3 | ExprNode | (ram, 0x9f2168, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x491110 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491110 | 3 |
| expr_7 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x491110 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491108 | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x49110c | (ram, 0x9f2168, 4) = copy((const, 0x0, 4)) | (ram, 0x9f2168, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x491110 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x491110 | (ram, 0x9f2168, 4) = copy((ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4) | inferred |
| 4 | 0x491110 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910f4\n0x491110"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910f4 | 0x491110 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910f4\n0x491113"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910f4 | 0x491113 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearDrunkBlur["ClearDrunkBlur"]
    ClearDrunkBlur_caller["ClearDrunkBlur"]
    ClearDrunkBlur_caller --> ClearDrunkBlur
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearDrunkBlur` | `CMBlur` | `0x32a8b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946508` | — | — | DATA | No | Yes |
| `0x32a8bc` | CMBlur::ClearDrunkBlur | CMBlur | COMPUTED_CALL | Yes | Yes |
| `0x870918` | — | — | INDIRECTION | No | Yes |
| `0x8afaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CMBlur::ClearDrunkBlur | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

