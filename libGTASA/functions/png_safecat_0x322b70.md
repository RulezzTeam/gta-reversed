# Function: `png_safecat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b70` |
| **Signature** | `size_t png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b70` .. `0x322b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b70
 * Signature: size_t png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_safecat @ 0x3904a4 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_charp char * | typedef png_charp char
 */

size_t png_safecat(png_charp buffer,size_t bufsize,size_t pos,png_const_charp string)

{
  size_t sVar1;
  
  sVar1 = png_safecat(buffer,bufsize,pos,string);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3904a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bufsize | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| string | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| sVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| buffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bufsize | typedef size_t ulong | 1 |
| pos | typedef size_t ulong | 1 |
| string | typedef png_const_charp char * | 1 |
| buffer | typedef png_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |
| buffer | typedef png_charp char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b70 | — |
| stmt_0 | StmtNode | call | 0x322b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3904a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b7c | (register, 0x4000, 8) = (ram, 0x3904a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3904a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322b7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b70\n0x322b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b70 | 0x322b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b70\n0x322b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b70 | 0x322b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bufsize | typedef size_t ulong |
| parameter | pos | typedef size_t ulong |
| parameter | string | typedef png_const_charp char * |
| parameter | buffer | typedef png_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3904a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_safecat["png_safecat"]
    png_user_version_check_caller["png_user_version_check"]
    png_user_version_check_caller --> png_safecat
    png_icc_profile_error_caller["png_icc_profile_error"]
    png_icc_profile_error_caller --> png_safecat
    png_image_error_caller["png_image_error"]
    png_image_error_caller --> png_safecat
    png_inflate_claim_caller["png_inflate_claim"]
    png_inflate_claim_caller --> png_safecat
    png_deflate_claim_caller["png_deflate_claim"]
    png_deflate_claim_caller --> png_safecat
    png_convert_to_rfc1123_buffer_caller["png_convert_to_rfc1123_buffer"]
    png_convert_to_rfc1123_buffer_caller --> png_safecat
    png_safecat_callee["png_safecat"]
    png_safecat -->|"call"| png_safecat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_user_version_check` | `—` | `0x38b89c` |
| `png_icc_profile_error` | `—` | `0x38d664` |
| `png_image_error` | `—` | `0x390070` |
| `png_inflate_claim` | `—` | `0x39f3b4` |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `png_convert_to_rfc1123_buffer` | `—` | `0x38c0e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_safecat` | `—` | `0x3904a4` | `0x322b7c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38b948` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b95c` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b974` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b98c` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c1a0` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c1e0` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c224` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c268` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c2ac` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c2f0` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c308` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d6c8` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d6e0` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d6f8` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d7e0` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d7f8` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d80c` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390094` | png_image_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f414` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9778` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_safecat | — | DATA | Yes | Yes |
