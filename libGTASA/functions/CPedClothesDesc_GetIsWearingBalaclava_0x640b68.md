# Function: `GetIsWearingBalaclava`

> **Qualified Name:** `CPedClothesDesc::GetIsWearingBalaclava`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640b68` |
| **Signature** | `bool GetIsWearingBalaclava(CPedClothesDesc * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x640b68` .. `0x640b97` |

## Function Metadata

**Comment:**

clothes.cpp:95
DWARF DIE: bbe1a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsWearingBalaclava(CPedClothesDesc * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640b68
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: bool GetIsWearingBalaclava(CPedClothesDesc * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* clothes.cpp:95
   DWARF DIE: bbe1a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsWearingBalaclava(CPedClothesDesc * this) */

bool __thiscall CPedClothesDesc::GetIsWearingBalaclava(CPedClothesDesc *this)

{
  uint32 uVar1;
  uint32 uVar2;
  
  uVar1 = this->modelsKeyArray[9];
  uVar2 = CKeyGen::GetUppercaseKey("balaclava");
  return uVar1 == uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x640b74` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640b74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x640b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000000d, 8)` | Direct function call |
| 4 | `0x640b80` | **COPY** | `(unique, 0x1000000d, 8)` | `(const, 0x854e08, 8)` | Direct copy/assignment of a value |
| 5 | `0x640b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 6 | `0x640b94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x640b94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 28 | 39 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 17 | 39 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640b68 | — |
| stmt_0 | StmtNode | load | 0x640b74 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640b74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640b74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | call | 0x640b80 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x640b80 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (const, 0x854e08, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640b88 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x640b94 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x640b94 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640b74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x640b74 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x640b74 | (unique, 0xc000, 8) = ptradd((unique, 0x10000015, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 3 | 0x640b80 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000000d, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000000d, 8) | inferred |
| 4 | 0x640b80 | (unique, 0x1000000d, 8) = copy((const, 0x854e08, 8)) | (unique, 0x1000000d, 8) | (const, 0x854e08, 8) | inferred |
| 5 | 0x640b88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x640b94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x640b94 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640b68\n0x640b94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640b68 | 0x640b94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640b68\n0x640b97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640b68 | 0x640b97 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsWearingBalaclava["GetIsWearingBalaclava"]
    GetIsWearingBalaclava_caller["GetIsWearingBalaclava"]
    GetIsWearingBalaclava_caller --> GetIsWearingBalaclava
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetIsWearingBalaclava -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640b80` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b18` | — | — | DATA | No | Yes |
| `0x3314dc` | CPedClothesDesc::GetIsWearingBalaclava | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af80` | — | — | INDIRECTION | No | Yes |
| `0x8da990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedClothesDesc::GetIsWearingBalaclava | CPedClothesDesc | WRITE | Yes | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

