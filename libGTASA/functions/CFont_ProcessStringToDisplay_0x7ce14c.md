# Function: `ProcessStringToDisplay`

> **Qualified Name:** `CFont::ProcessStringToDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ce14c` |
| **Signature** | `void ProcessStringToDisplay(float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7ce14c` .. `0x7ce15b` |

## Function Metadata

**Comment:**

font.cpp:1498
DWARF DIE: 12301ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ce14c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void ProcessStringToDisplay(float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCurrentString @ 0x7ce15c | CFont
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

/* font.cpp:1498
   DWARF DIE: 12301ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::ProcessStringToDisplay(float x,float y,GxtChar *pCharacters)

{
  ProcessCurrentString('\x01',x,y,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ce158` | **CALL** | `` | `(ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 1 | `0x7ce158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 3 | 3 | 0 |
| pCharacters | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| y | (register, 0x5020, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |
| y | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ce14c | — |
| stmt_0 | StmtNode | call | 0x7ce158 | 0 |
| expr_1 | ExprNode | None (ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x7ce158 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ce158 | (ram, 0x7ce15c, 8)((const, 0x1, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (regist... | inferred |
| 1 | 0x7ce158 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce14c\n0x7ce158"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ce14c | 0x7ce158 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce14c\n0x7ce15b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ce14c | 0x7ce15b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce15c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessStringToDisplay["ProcessStringToDisplay"]
    ProcessCurrentString_callee["ProcessCurrentString"]
    ProcessStringToDisplay -->|"call"| ProcessCurrentString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7ce158` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886470` | — | — | INDIRECTION | No | Yes |
| `0x90a0d8` | — | — | DATA | No | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

