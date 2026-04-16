# Function: `GetValue`

> **Qualified Name:** `FxInfoFloat_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bb80` |
| **Signature** | `void GetValue(FxInfoFloat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoFloat_c` |
| **Class** | `FxInfoFloat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x53bb80` .. `0x53bb8b` |

## Function Metadata

**Comment:**

fxInfo.cpp:1585
DWARF DIE: 7770f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetValue(FxInfoFloat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bb80
 * Qualified namespace: FxInfoFloat_c
 * Class / struct (namespace): FxInfoFloat_c
 * Signature: void GetValue(FxInfoFloat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 * TYPE: FxInfoFloat_c * | FxInfoFloat_c
 */

/* fxInfo.cpp:1585
   DWARF DIE: 7770f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetValue(FxInfoFloat_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoFloat_c::GetValue
          (FxInfoFloat_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  *(undefined1 *)((long)settings + 0x28) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bb84` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x53bb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x53bb84` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x53bb84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x53bb88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| st | (register, 0x5000, 4) | ? | — | — | — | — |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| settings | (register, 0x4010, 8) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |
| this | FxInfoFloat_c * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bb80 | — |
| stmt_0 | StmtNode | assignment | 0x53bb84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53bb84 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bb84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bb84 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x53bb88 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bb84 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x28, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x28, 8) | exact |
| 1 | 0x53bb84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x53bb84 | (unique, 0x10000000, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000000, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x53bb84 | (unique, 0xbc00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x53bb88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bb80\n0x53bb88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bb80 | 0x53bb88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bb80\n0x53bb8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bb80 | 0x53bb8b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |
| parameter | this | FxInfoFloat_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873818` | — | — | INDIRECTION | No | Yes |
| `0x8bc940` | — | — | DATA | No | Yes |
| `0x92c780` | — | — | DATA | No | Yes |

## Class Context: `FxInfoFloat_c`

```mermaid
classDiagram
    class FxInfoFloat_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoFloat_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoFloat_c()
        virtual ~FxInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c758`
