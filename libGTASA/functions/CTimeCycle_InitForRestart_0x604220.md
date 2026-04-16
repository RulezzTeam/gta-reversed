# Function: `InitForRestart`

> **Qualified Name:** `CTimeCycle::InitForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604220` |
| **Signature** | `void InitForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x604220` .. `0x60423b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1586
DWARF DIE: aad0f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604220
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void InitForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TimeCycle.cpp:1586
   DWARF DIE: aad0f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::InitForRestart(void)

{
                    /* Begin: inline void StopExtraColour(bool bFade) */
  m_bExtraColourOn = 0;
  m_ExtraColourInter = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604230` | **COPY** | `(ram, 0xcdc520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x604234` | **COPY** | `(ram, 0xcdc524, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x604238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x604238` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 4 | `0x604238` | **COPY** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x604220 | — |
| stmt_0 | StmtNode | assignment | 0x604230 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc520, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604234 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc524, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x604238 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x604238 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604238 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604230 | (ram, 0xcdc520, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc520, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x604234 | (ram, 0xcdc524, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc524, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x604238 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x604238 | (ram, 0xcdc520, 4) = copy((ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4) | inferred |
| 4 | 0x604238 | (ram, 0xcdc524, 4) = copy((ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604220\n0x604238"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604220 | 0x604238 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604220\n0x60423b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604220 | 0x60423b | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForRestart["InitForRestart"]
    InitForRestart_caller["InitForRestart"]
    InitForRestart_caller --> InitForRestart
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForRestart` | `CTimeCycle` | `0x32e4d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948318` | — | — | DATA | No | Yes |
| `0x32e4dc` | CTimeCycle::InitForRestart | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879960` | — | — | INDIRECTION | No | Yes |
| `0x8d46c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTimeCycle::InitForRestart | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

