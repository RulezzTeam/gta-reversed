# Function: `FakeCalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37fe8c` |
| **Signature** | `void * FakeCalloc(size_t numObj, size_t sizeObj)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x37fe8c` .. `0x37fecb` |

## Function Metadata

**Comment:**

bamemory.cpp:1149
DWARF DIE: 132a8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37fe8c
 * Signature: void * FakeCalloc(size_t numObj, size_t sizeObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* bamemory.cpp:1149
   DWARF DIE: 132a8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * FakeCalloc(size_t numObj,size_t sizeObj)

{
  void *__s;
  
                    /* Unresolved local var: size_t totalSize@[???]
                       Unresolved local var: void * newMem@[???] */
  __s = malloc(sizeObj * numObj);
  if (__s != (void *)0x0) {
    memset(__s,0,sizeObj * numObj);
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37fe98` | **INT_MULT** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer multiplication |
| 1 | `0x37fea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4098, 8)` | Direct function call |
| 2 | `0x37fea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x37fea8` | **CBRANCH** | `` | `(ram, 0x37febc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37feb8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 5 | `0x37fec0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x37fec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numObj | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |
| sizeObj | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 22 | 38 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numObj | typedef size_t ulong | 1 |
| sizeObj | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| numObj | typedef size_t ulong | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37fe8c | — |
| block_1 | BlockNode | B1 | 0x37feac | — |
| block_2 | BlockNode | B2 | 0x37febc | — |
| stmt_0 | StmtNode | assignment | 0x37fe98 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x37fea0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37fea8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37fea8 | 3 |
| expr_7 | ExprNode | None (ram, 0x37febc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x37feb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x37fec0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x37fec8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37fe98 | (register, 0x4098, 8) = int_mult((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x37fea0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4098, 8) | inferred |
| 2 | 0x37fea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37fea8 | if ((unique, 0x31600, 1)) goto (ram, 0x37febc, 1) |  | (ram, 0x37febc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x37feb8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4098, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 5 | 0x37fec0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x37fec8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37fe8c\n0x37fea8"]
    BB1["Block 1\n0x37feac\n0x37feb8"]
    BB2["Block 2\n0x37febc\n0x37fec8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37fe8c | 0x37fea8 | 0 | 2 |
| 1 | 0x37feac | 0x37feb8 | 1 | 1 |
| 2 | 0x37febc | 0x37fec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37fe8c\n0x37feab"]
    BB1["Block 1\n0x37feac\n0x37febb"]
    BB2["Block 2\n0x37febc\n0x37fecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37fe8c | 0x37feab | 8 |
| 1 | 0x37feac | 0x37febb | 4 |
| 2 | 0x37febc | 0x37fecb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numObj | typedef size_t ulong |
| parameter | sizeObj | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FakeCalloc["FakeCalloc"]
    malloc_callee["malloc"]
    FakeCalloc -->|"call"| malloc_callee
    memset_callee["memset"]
    FakeCalloc -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x37fea0` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x37feb8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869520` | — | — | INDIRECTION | No | Yes |
| `0x891dc8` | — | — | DATA | No | Yes |
| `0x37fe78` | _rwMemoryOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FakeCalloc | — | WRITE | Yes | Yes |
