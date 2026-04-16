# Function: `Init`

> **Qualified Name:** `CBulletTraces::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4154` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7e4154` .. `0x7e419f` |

## Function Metadata

**Comment:**

specialfx.cpp:1062
DWARF DIE: 128ec6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4154
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* specialfx.cpp:1062
   DWARF DIE: 128ec6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBulletTraces::Init(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  aTraces[0].bIsUsed = false;
  aTraces[1].bIsUsed = false;
  aTraces[2].bIsUsed = false;
  aTraces[3].bIsUsed = false;
  aTraces[4].bIsUsed = false;
  aTraces[5].bIsUsed = false;
  aTraces[6].bIsUsed = false;
  aTraces[7].bIsUsed = false;
  aTraces[8].bIsUsed = false;
  aTraces[9].bIsUsed = false;
  aTraces[10].bIsUsed = false;
  aTraces[0xb].bIsUsed = false;
  aTraces[0xc].bIsUsed = false;
  aTraces[0xd].bIsUsed = false;
  aTraces[0xe].bIsUsed = false;
  aTraces[0xf].bIsUsed = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e415c` | **COPY** | `(ram, 0xdfa518, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e4160` | **COPY** | `(ram, 0xdfa544, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e4164` | **COPY** | `(ram, 0xdfa570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e4168` | **COPY** | `(ram, 0xdfa59c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e416c` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e4170` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7e4174` | **COPY** | `(ram, 0xdfa620, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7e4178` | **COPY** | `(ram, 0xdfa64c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7e417c` | **COPY** | `(ram, 0xdfa678, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7e4180` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e4184` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7e4188` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7e418c` | **COPY** | `(ram, 0xdfa728, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7e4190` | **COPY** | `(ram, 0xdfa754, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e4194` | **COPY** | `(ram, 0xdfa780, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7e4198` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7e419c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7e419c` | **COPY** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1)` | Direct copy/assignment of a value |
| 18 | `0x7e419c` | **COPY** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1)` | Direct copy/assignment of a value |
| 19 | `0x7e419c` | **COPY** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1)` | Direct copy/assignment of a value |
| 20 | `0x7e419c` | **COPY** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1)` | Direct copy/assignment of a value |
| 21 | `0x7e419c` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1)` | Direct copy/assignment of a value |
| 22 | `0x7e419c` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1)` | Direct copy/assignment of a value |
| 23 | `0x7e419c` | **COPY** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e419c` | **COPY** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e419c` | **COPY** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1)` | Direct copy/assignment of a value |
| 26 | `0x7e419c` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1)` | Direct copy/assignment of a value |
| 27 | `0x7e419c` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7e419c` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1)` | Direct copy/assignment of a value |
| 29 | `0x7e419c` | **COPY** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1)` | Direct copy/assignment of a value |
| 30 | `0x7e419c` | **COPY** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1)` | Direct copy/assignment of a value |
| 31 | `0x7e419c` | **COPY** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1)` | Direct copy/assignment of a value |
| 32 | `0x7e419c` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4154 | — |
| stmt_0 | StmtNode | assignment | 0x7e415c | 0 |
| expr_1 | ExprNode | (ram, 0xdfa518, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4160 | 1 |
| expr_3 | ExprNode | (ram, 0xdfa544, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4164 | 2 |
| expr_5 | ExprNode | (ram, 0xdfa570, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4168 | 3 |
| expr_7 | ExprNode | (ram, 0xdfa59c, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e416c | 4 |
| expr_9 | ExprNode | (ram, 0xdfa5c8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4170 | 5 |
| expr_11 | ExprNode | (ram, 0xdfa5f4, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4174 | 6 |
| expr_13 | ExprNode | (ram, 0xdfa620, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4178 | 7 |
| expr_15 | ExprNode | (ram, 0xdfa64c, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e417c | 8 |
| expr_17 | ExprNode | (ram, 0xdfa678, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4180 | 9 |
| expr_19 | ExprNode | (ram, 0xdfa6a4, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e4184 | 10 |
| expr_21 | ExprNode | (ram, 0xdfa6d0, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e4188 | 11 |
| expr_23 | ExprNode | (ram, 0xdfa6fc, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e418c | 12 |
| expr_25 | ExprNode | (ram, 0xdfa728, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4190 | 13 |
| expr_27 | ExprNode | (ram, 0xdfa754, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e4194 | 14 |
| expr_29 | ExprNode | (ram, 0xdfa780, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e4198 | 15 |
| expr_31 | ExprNode | (ram, 0xdfa7ac, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x7e419c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e419c | 17 |
| expr_35 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e419c | 18 |
| expr_37 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e419c | 19 |
| expr_39 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e419c | 20 |
| expr_41 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e419c | 21 |
| expr_43 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e419c | 22 |
| expr_45 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e419c | 23 |
| expr_47 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e419c | 24 |
| expr_49 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e419c | 25 |
| expr_51 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e419c | 26 |
| expr_53 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e419c | 27 |
| expr_55 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e419c | 28 |
| expr_57 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e419c | 29 |
| expr_59 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e419c | 30 |
| expr_61 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e419c | 31 |
| expr_63 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e419c | 32 |
| expr_65 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e415c | (ram, 0xdfa518, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa518, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7e4160 | (ram, 0xdfa544, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa544, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e4164 | (ram, 0xdfa570, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa570, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e4168 | (ram, 0xdfa59c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa59c, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7e416c | (ram, 0xdfa5c8, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa5c8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7e4170 | (ram, 0xdfa5f4, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa5f4, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7e4174 | (ram, 0xdfa620, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa620, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7e4178 | (ram, 0xdfa64c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa64c, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7e417c | (ram, 0xdfa678, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa678, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7e4180 | (ram, 0xdfa6a4, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6a4, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7e4184 | (ram, 0xdfa6d0, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6d0, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7e4188 | (ram, 0xdfa6fc, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa6fc, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7e418c | (ram, 0xdfa728, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa728, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7e4190 | (ram, 0xdfa754, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa754, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7e4194 | (ram, 0xdfa780, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa780, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7e4198 | (ram, 0xdfa7ac, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa7ac, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7e419c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7e419c | (ram, 0xdfa518, 1) = copy((ram, 0xdfa518, 1)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1) | inferred |
| 18 | 0x7e419c | (ram, 0xdfa544, 1) = copy((ram, 0xdfa544, 1)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1) | inferred |
| 19 | 0x7e419c | (ram, 0xdfa570, 1) = copy((ram, 0xdfa570, 1)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1) | inferred |
| 20 | 0x7e419c | (ram, 0xdfa59c, 1) = copy((ram, 0xdfa59c, 1)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1) | inferred |
| 21 | 0x7e419c | (ram, 0xdfa5c8, 1) = copy((ram, 0xdfa5c8, 1)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1) | inferred |
| 22 | 0x7e419c | (ram, 0xdfa5f4, 1) = copy((ram, 0xdfa5f4, 1)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1) | inferred |
| 23 | 0x7e419c | (ram, 0xdfa620, 1) = copy((ram, 0xdfa620, 1)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1) | inferred |
| 24 | 0x7e419c | (ram, 0xdfa64c, 1) = copy((ram, 0xdfa64c, 1)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1) | inferred |
| 25 | 0x7e419c | (ram, 0xdfa678, 1) = copy((ram, 0xdfa678, 1)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1) | inferred |
| 26 | 0x7e419c | (ram, 0xdfa6a4, 1) = copy((ram, 0xdfa6a4, 1)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1) | inferred |
| 27 | 0x7e419c | (ram, 0xdfa6d0, 1) = copy((ram, 0xdfa6d0, 1)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1) | inferred |
| 28 | 0x7e419c | (ram, 0xdfa6fc, 1) = copy((ram, 0xdfa6fc, 1)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1) | inferred |
| 29 | 0x7e419c | (ram, 0xdfa728, 1) = copy((ram, 0xdfa728, 1)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1) | inferred |
| 30 | 0x7e419c | (ram, 0xdfa754, 1) = copy((ram, 0xdfa754, 1)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1) | inferred |
| 31 | 0x7e419c | (ram, 0xdfa780, 1) = copy((ram, 0xdfa780, 1)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1) | inferred |
| 32 | 0x7e419c | (ram, 0xdfa7ac, 1) = copy((ram, 0xdfa7ac, 1)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4154\n0x7e419c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4154 | 0x7e419c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4154\n0x7e419f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4154 | 0x7e419f | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b70` | — | — | INDIRECTION | No | Yes |
| `0x90c160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CBulletTraces::Init | CBulletTraces | DATA | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

