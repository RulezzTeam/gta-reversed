# Function: `GetValue`

> **Qualified Name:** `FxInfoUnderwater_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bbd4` |
| **Signature** | `void GetValue(FxInfoUnderwater_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoUnderwater_c` |
| **Class** | `FxInfoUnderwater_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x53bbd4` .. `0x53bbdf` |

## Function Metadata

**Comment:**

fxInfo.cpp:1621
DWARF DIE: 7771d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetValue(FxInfoUnderwater_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bbd4
 * Qualified namespace: FxInfoUnderwater_c
 * Class / struct (namespace): FxInfoUnderwater_c
 * Signature: void GetValue(FxInfoUnderwater_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoUnderwater_c * | FxInfoUnderwater_c
 */

/* fxInfo.cpp:1621
   DWARF DIE: 7771d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetValue(FxInfoUnderwater_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoUnderwater_c::GetValue
          (FxInfoUnderwater_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  *(undefined1 *)((long)settings + 0x29) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bbd8` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x29, 8)` | Integer addition |
| 1 | `0x53bbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x53bbd8` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x53bbd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x53bbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| st | (register, 0x5000, 4) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| settings | (register, 0x4010, 8) | ? | — | 13 | 13 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoUnderwater_c * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bbd4 | — |
| stmt_0 | StmtNode | assignment | 0x53bbd8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x29, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53bbd8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bbd8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bbd8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x53bbdc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bbd8 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x29, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x29, 8) | exact |
| 1 | 0x53bbd8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x53bbd8 | (unique, 0x10000000, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000000, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x53bbd8 | (unique, 0xbc00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x53bbdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bbd4\n0x53bbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bbd4 | 0x53bbdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bbd4\n0x53bbdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bbd4 | 0x53bbdf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoUnderwater_c * |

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
| `0x873830` | — | — | INDIRECTION | No | Yes |
| `0x8bc990` | — | — | DATA | No | Yes |
| `0x92c7b0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoUnderwater_c`

```mermaid
classDiagram
    class FxInfoUnderwater_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoUnderwater_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoUnderwater_c()
        virtual ~FxInfoUnderwater_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c788`
