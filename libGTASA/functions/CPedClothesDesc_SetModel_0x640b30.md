# Function: `SetModel`

> **Qualified Name:** `CPedClothesDesc::SetModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640b30` |
| **Signature** | `void SetModel(CPedClothesDesc * this, char * pModel, int32 modelType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x640b30` .. `0x640b67` |

## Function Metadata

**Comment:**

clothes.cpp:86
DWARF DIE: bbe0ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModel(CPedClothesDesc * this, char * pModel, int32 modelType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640b30
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetModel(CPedClothesDesc * this, char * pModel, int32 modelType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 */

/* clothes.cpp:86
   DWARF DIE: bbe0ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModel(CPedClothesDesc * this, char * pModel, int32 modelType)
    */

void __thiscall CPedClothesDesc::SetModel(CPedClothesDesc *this,char *pModel,int32 modelType)

{
  uint32 uVar1;
  
                    /* Unresolved local var: uint32 model@[???] */
  if (pModel == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CKeyGen::GetUppercaseKey(pModel);
  }
  this->modelsKeyArray[modelType] = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640b44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x640b44` | **CBRANCH** | `` | `(ram, 0x640b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x640b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x640b50` | **BRANCH** | `` | `(ram, 0x640b58, 1)` | Unconditional jump to target address |
| 4 | `0x640b54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x640b58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x640b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x640b58` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x640b58` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x640b58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x640b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelType | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| this | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 32 | 82 | 50 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 82 | 57 |
| uVar1 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |
| pModel | (register, 0x4008, 8) | ? | — | 21 | 25 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelType | typedef int32 sdword | 1 |
| this | CPedClothesDesc * | 1 |
| pModel | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x640b58 | STORE@0x640b58 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640b30 | — |
| block_1 | BlockNode | B1 | 0x640b54 | — |
| block_2 | BlockNode | B2 | 0x640b48 | — |
| block_3 | BlockNode | B3 | 0x640b58 | — |
| stmt_0 | StmtNode | assignment | 0x640b44 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x640b44 | 1 |
| expr_3 | ExprNode | None (ram, 0x640b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x640b4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x640b50 | 3 |
| expr_7 | ExprNode | None (ram, 0x640b58, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x640b54 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x640b58 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | store | 0x640b58 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x640b58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x640b58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x640b58 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | return | 0x640b64 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640b44 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x640b44 | if ((unique, 0x31600, 1)) goto (ram, 0x640b54, 1) |  | (ram, 0x640b54, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x640b4c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x640b50 | branch((ram, 0x640b58, 1)) |  | (ram, 0x640b58, 1) | inferred |
| 4 | 0x640b54 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x640b58 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x640b58 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 7 | 0x640b58 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x640b58 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x640b58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 10 | 0x640b64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x640b30\n0x640b44"]
    BB1["Block 1\n0x640b54\n0x640b54"]
    BB2["Block 2\n0x640b48\n0x640b50"]
    BB3["Block 3\n0x640b58\n0x640b64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640b30 | 0x640b44 | 0 | 2 |
| 1 | 0x640b54 | 0x640b54 | 1 | 1 |
| 2 | 0x640b48 | 0x640b50 | 1 | 1 |
| 3 | 0x640b58 | 0x640b64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x640b30\n0x640b47"]
    BB1["Block 1\n0x640b48\n0x640b53"]
    BB2["Block 2\n0x640b54\n0x640b57"]
    BB3["Block 3\n0x640b58\n0x640b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640b30 | 0x640b47 | 6 |
| 1 | 0x640b48 | 0x640b53 | 3 |
| 2 | 0x640b54 | 0x640b57 | 1 |
| 3 | 0x640b58 | 0x640b67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelType | typedef int32 sdword |
| parameter | this | CPedClothesDesc * |
| parameter | pModel | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModel["SetModel"]
    SetModel_caller["SetModel"]
    SetModel_caller --> SetModel
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetModel -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModel` | `CPedClothesDesc` | `0x3237a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640b4c` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c80` | — | — | DATA | No | Yes |
| `0x3237ac` | CPedClothesDesc::SetModel | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af78` | — | — | INDIRECTION | No | Yes |
| `0x8da970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedClothesDesc::SetModel | CPedClothesDesc | WRITE | Yes | Yes |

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

