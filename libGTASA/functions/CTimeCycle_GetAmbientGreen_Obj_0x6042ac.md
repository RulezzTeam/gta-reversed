# Function: `GetAmbientGreen_Obj`

> **Qualified Name:** `CTimeCycle::GetAmbientGreen_Obj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6042ac` |
| **Signature** | `float GetAmbientGreen_Obj(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6042ac` .. `0x6042bb` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1678
DWARF DIE: aad188
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6042ac
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientGreen_Obj(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TimeCycle.cpp:1678
   DWARF DIE: aad188
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTimeCycle::GetAmbientGreen_Obj(void)

{
  return m_CurrentColours.m_fAmbientGreen_Obj;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6042b4` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcd75d8, 4)` | Direct copy/assignment of a value |
| 1 | `0x6042b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x6042b8` | **COPY** | `(ram, 0xcd75d8, 4)` | `(ram, 0xcd75d8, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x6042ac | — |
| stmt_0 | StmtNode | assignment | 0x6042b4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcd75d8, 4) | — | — |
| stmt_2 | StmtNode | return | 0x6042b8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6042b8 | 2 |
| expr_5 | ExprNode | (ram, 0xcd75d8, 4) (ram, 0xcd75d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6042b4 | (register, 0x5000, 4) = copy((ram, 0xcd75d8, 4)) | (register, 0x5000, 4) | (ram, 0xcd75d8, 4) | inferred |
| 1 | 0x6042b8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x6042b8 | (ram, 0xcd75d8, 4) = copy((ram, 0xcd75d8, 4)) | (ram, 0xcd75d8, 4) | (ram, 0xcd75d8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6042ac\n0x6042b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6042ac | 0x6042b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6042ac\n0x6042bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6042ac | 0x6042bb | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientGreen_Obj["GetAmbientGreen_Obj"]
    GetAmbientGreen_Obj_caller["GetAmbientGreen_Obj"]
    GetAmbientGreen_Obj_caller --> GetAmbientGreen_Obj
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientGreen_Obj` | `CTimeCycle` | `0x329210` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459b8` | — | — | DATA | No | Yes |
| `0x32921c` | CTimeCycle::GetAmbientGreen_Obj | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879988` | — | — | INDIRECTION | No | Yes |
| `0x8d4740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTimeCycle::GetAmbientGreen_Obj | CTimeCycle | DATA | Yes | Yes |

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

