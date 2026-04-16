# Function: `CreateRoadsignAtomic`

> **Qualified Name:** `CCustomRoadsignMgr::CreateRoadsignAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320fc0` |
| **Signature** | `RpAtomic * CreateRoadsignAtomic(float rsWidth, float rsHeight, int32 nNumLines, char * text1, char * text2, char * text3, char * text4, int32 nNumLettersInLine, uint8 nPalID)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320fc0` .. `0x320fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320fc0
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * CreateRoadsignAtomic(float rsWidth, float rsHeight, int32 nNumLines, char * text1, char * text2, char * text3, char * text4, int32 nNumLettersInLine, uint8 nPalID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateRoadsignAtomic @ 0x7c9b48 | CCustomRoadsignMgr
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: char * | char
 */

RpAtomic *
CCustomRoadsignMgr::CreateRoadsignAtomic
          (float rsWidth,float rsHeight,int32 nNumLines,char *text1,char *text2,char *text3,
          char *text4,int32 nNumLettersInLine,uint8 nPalID)

{
  RpAtomic *pRVar1;
  
  pRVar1 = CreateRoadsignAtomic
                     (rsWidth,rsHeight,nNumLines,text1,text2,text3,text4,nNumLettersInLine,nPalID);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c9b48, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x320fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPalID | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| nNumLettersInLine | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| rsWidth | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nNumLines | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| rsHeight | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| text2 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| text1 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| text4 | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| text3 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPalID | typedef uint8 uchar | 1 |
| nNumLettersInLine | typedef int32 sdword | 1 |
| rsWidth | float | 1 |
| nNumLines | typedef int32 sdword | 1 |
| rsHeight | float | 1 |
| text2 | char * | 1 |
| text1 | char * | 1 |
| text4 | char * | 1 |
| text3 | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320fc0 | — |
| stmt_0 | StmtNode | call | 0x320fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c9b48, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320fcc | (register, 0x4000, 8) = (ram, 0x7c9b48, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x7c9b48, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x320fcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fc0\n0x320fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320fc0 | 0x320fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fc0\n0x320fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320fc0 | 0x320fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPalID | typedef uint8 uchar |
| parameter | nNumLettersInLine | typedef int32 sdword |
| parameter | rsWidth | float |
| parameter | nNumLines | typedef int32 sdword |
| parameter | rsHeight | float |
| parameter | text2 | char * |
| parameter | text1 | char * |
| parameter | text4 | char * |
| parameter | text3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c9b48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateRoadsignAtomic["CreateRoadsignAtomic"]
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> CreateRoadsignAtomic
    CreateRoadsignAtomic_callee["CreateRoadsignAtomic"]
    CreateRoadsignAtomic -->|"call"| CreateRoadsignAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9b48` | `0x320fcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cacf8` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCustomRoadsignMgr::CreateRoadsignAtomic | CCustomRoadsignMgr | DATA | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

