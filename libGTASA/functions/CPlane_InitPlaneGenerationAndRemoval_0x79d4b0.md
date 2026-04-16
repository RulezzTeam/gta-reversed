# Function: `InitPlaneGenerationAndRemoval`

> **Qualified Name:** `CPlane::InitPlaneGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d4b0` |
| **Signature** | `void InitPlaneGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x79d4b0` .. `0x79d4db` |

## Function Metadata

**Comment:**

Planes.cpp:2253
DWARF DIE: 116eeac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79d4b0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void InitPlaneGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Planes.cpp:2253
   DWARF DIE: 116eeac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlane::InitPlaneGenerationAndRemoval(void)

{
  GenPlane_Status = 0;
  GenPlane_LastTimeGenerated = 0;
  GenPlane_Active = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d4cc` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x79d4d0` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x79d4d4` | **COPY** | `(ram, 0x98dc1c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x79d4d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x79d4d8` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 5 | `0x79d4d8` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 6 | `0x79d4d8` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79d4b0 | — |
| stmt_0 | StmtNode | assignment | 0x79d4cc | 0 |
| expr_1 | ExprNode | (ram, 0xdb2fd0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x79d4d0 | 1 |
| expr_3 | ExprNode | (ram, 0xdb2fd8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79d4d4 | 2 |
| expr_5 | ExprNode | (ram, 0x98dc1c, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x79d4d8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79d4d8 | 4 |
| expr_9 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x79d4d8 | 5 |
| expr_11 | ExprNode | (ram, 0xdb2fd0, 4) (ram, 0xdb2fd0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79d4d8 | 6 |
| expr_13 | ExprNode | (ram, 0xdb2fd8, 4) (ram, 0xdb2fd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79d4cc | (ram, 0xdb2fd0, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fd0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x79d4d0 | (ram, 0xdb2fd8, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fd8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x79d4d4 | (ram, 0x98dc1c, 1) = copy((const, 0x1, 1)) | (ram, 0x98dc1c, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x79d4d8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x79d4d8 | (ram, 0x98dc1c, 1) = copy((ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1) | inferred |
| 5 | 0x79d4d8 | (ram, 0xdb2fd0, 4) = copy((ram, 0xdb2fd0, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4) | inferred |
| 6 | 0x79d4d8 | (ram, 0xdb2fd8, 4) = copy((ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79d4b0\n0x79d4d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d4b0 | 0x79d4d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79d4b0\n0x79d4db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79d4b0 | 0x79d4db | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPlaneGenerationAndRemoval["InitPlaneGenerationAndRemoval"]
    InitPlaneGenerationAndRemoval_caller["InitPlaneGenerationAndRemoval"]
    InitPlaneGenerationAndRemoval_caller --> InitPlaneGenerationAndRemoval
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitPlaneGenerationAndRemoval` | `CPlane` | `0x323b20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e40` | — | — | DATA | No | Yes |
| `0x323b2c` | CPlane::InitPlaneGenerationAndRemoval | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x885458` | — | — | INDIRECTION | No | Yes |
| `0x905980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPlane::InitPlaneGenerationAndRemoval | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
