# Function: `GetNumberLines`

> **Qualified Name:** `CFont::GetNumberLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cdea0` |
| **Signature** | `Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cdea0` .. `0x7cdeaf` |

## Function Metadata

**Comment:**

font.cpp:1486
DWARF DIE: 122ff50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cdea0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCurrentString @ 0x7ce15c | CFont
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

/* font.cpp:1486
   DWARF DIE: 122ff50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int16 CFont::GetNumberLines(float x,float y,GxtChar *pCharacters)

{
  Int16 IVar1;
  
  IVar1 = ProcessCurrentString('\0',x,y,pCharacters);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cdeac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 1 | `0x7cdeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x7cdeac` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 4 | 10 | 6 |
| x | (register, 0x5000, 4) | ? | — | 4 | 4 | 0 |
| pCharacters | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| y | (register, 0x5020, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |
| y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cdea0 | — |
| stmt_0 | StmtNode | call | 0x7cdeac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000,... | — | — |
| stmt_2 | StmtNode | return | 0x7cdeac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cdeac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cdeac | (register, 0x4000, 2) = (ram, 0x7ce15c, 8)((const, 0x0, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (regist... | inferred |
| 1 | 0x7cdeac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x7cdeac | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cdea0\n0x7cdeac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cdea0 | 0x7cdeac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cdea0\n0x7cdeaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cdea0 | 0x7cdeaf | 4 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumberLines["GetNumberLines"]
    GetNumberLines_caller["GetNumberLines"]
    GetNumberLines_caller --> GetNumberLines
    ProcessCurrentString_callee["ProcessCurrentString"]
    GetNumberLines -->|"call"| ProcessCurrentString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumberLines` | `CFont` | `0x32eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7cdeac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948668` | — | — | DATA | No | Yes |
| `0x32eb7c` | CFont::GetNumberLines | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886458` | — | — | INDIRECTION | No | Yes |
| `0x90a070` | — | — | DATA | No | Yes |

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

