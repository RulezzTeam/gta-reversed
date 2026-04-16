# Function: `Init`

> **Qualified Name:** `CAudioZones::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bbdc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x59bbdc` .. `0x59bc0f` |

## Function Metadata

**Comment:**

audiozones.cpp:37
DWARF DIE: 941055
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bbdc
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* audiozones.cpp:37
   DWARF DIE: 941055
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAudioZones::Init(void)

{
  m_NumSpheres = 0;
  m_NumBoxes = 0;
  m_NumActiveSpheres = 0;
  m_NumActiveBoxes = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bbfc` | **COPY** | `(ram, 0xcba474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x59bc00` | **COPY** | `(ram, 0xcba478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x59bc04` | **COPY** | `(ram, 0xcba47c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x59bc08` | **COPY** | `(ram, 0xcba480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x59bc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x59bc0c` | **COPY** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4)` | Direct copy/assignment of a value |
| 6 | `0x59bc0c` | **COPY** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4)` | Direct copy/assignment of a value |
| 7 | `0x59bc0c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 8 | `0x59bc0c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x59bbdc | — |
| stmt_0 | StmtNode | assignment | 0x59bbfc | 0 |
| expr_1 | ExprNode | (ram, 0xcba474, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59bc00 | 1 |
| expr_3 | ExprNode | (ram, 0xcba478, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59bc04 | 2 |
| expr_5 | ExprNode | (ram, 0xcba47c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59bc08 | 3 |
| expr_7 | ExprNode | (ram, 0xcba480, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x59bc0c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59bc0c | 5 |
| expr_11 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59bc0c | 6 |
| expr_13 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59bc0c | 7 |
| expr_15 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59bc0c | 8 |
| expr_17 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bbfc | (ram, 0xcba474, 4) = copy((const, 0x0, 4)) | (ram, 0xcba474, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x59bc00 | (ram, 0xcba478, 4) = copy((const, 0x0, 4)) | (ram, 0xcba478, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x59bc04 | (ram, 0xcba47c, 4) = copy((const, 0x0, 4)) | (ram, 0xcba47c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x59bc08 | (ram, 0xcba480, 4) = copy((const, 0x0, 4)) | (ram, 0xcba480, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x59bc0c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x59bc0c | (ram, 0xcba474, 4) = copy((ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4) | inferred |
| 6 | 0x59bc0c | (ram, 0xcba478, 4) = copy((ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4) | inferred |
| 7 | 0x59bc0c | (ram, 0xcba47c, 4) = copy((ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4) | inferred |
| 8 | 0x59bc0c | (ram, 0xcba480, 4) = copy((ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bbdc\n0x59bc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bbdc | 0x59bc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bbdc\n0x59bc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bbdc | 0x59bc0f | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAudioZones` | `0x319b20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de40` | — | — | DATA | No | Yes |
| `0x319b2c` | CAudioZones::Init | CAudioZones | COMPUTED_CALL | Yes | Yes |
| `0x877788` | — | — | INDIRECTION | No | Yes |
| `0x8cbb48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAudioZones::Init | CAudioZones | DATA | Yes | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

