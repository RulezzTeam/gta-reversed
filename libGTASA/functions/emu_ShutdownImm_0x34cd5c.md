# Function: `emu_ShutdownImm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cd5c` |
| **Signature** | `void emu_ShutdownImm(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x34cd5c` .. `0x34cddb` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:590
DWARF DIE: 40e2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cd5c
 * Signature: void emu_ShutdownImm(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:590
   DWARF DIE: 40e2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ShutdownImm(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline void Clear(EmuTypeBuffer * this)
                       Begin: inline void Reset(EmuTypeBuffer * this) */
  Imm.field_0.field_0.VertexArray.num = 0;
  Imm.field_0.field_0.VertexArray.typeSize = 0;
  Imm.field_0.field_0.VertexArray.type = VAF_Float;
  if (Imm.field_0.field_0.VertexArray.data != (char *)0x0) {
    free(Imm.field_0.field_0.VertexArray.data);
    Imm.field_0.field_0.VertexArray.data = (char *)0x0;
  }
  Imm.field_0.field_0.TexCoordArray.num = 0;
  Imm.field_0.field_0.TexCoordArray.typeSize = 0;
  Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
  if (Imm.field_0.field_0.TexCoordArray.data != (char *)0x0) {
    free(Imm.field_0.field_0.TexCoordArray.data);
    Imm.field_0.field_0.TexCoordArray.data = (char *)0x0;
  }
  Imm.field_0.field_0.NormalArray.num = 0;
  Imm.field_0.field_0.NormalArray.typeSize = 0;
  Imm.field_0.field_0.NormalArray.type = VAF_Float;
  if (Imm.field_0.field_0.NormalArray.data != (char *)0x0) {
    free(Imm.field_0.field_0.NormalArray.data);
    Imm.field_0.field_0.NormalArray.data = (char *)0x0;
  }
  Imm.field_0.field_0.ColorArray.num = 0;
  Imm.field_0.field_0.ColorArray.typeSize = 0;
  Imm.field_0.field_0.ColorArray.type = VAF_Float;
  if (Imm.field_0.field_0.ColorArray.data != (char *)0x0) {
    free(Imm.field_0.field_0.ColorArray.data);
    Imm.field_0.field_0.ColorArray.data = (char *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cd74` | **COPY** | `(ram, 0x9901e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x34cd78` | **COPY** | `(ram, 0x9901ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x34cd78` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x34cd7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x34cd7c` | **CBRANCH** | `` | `(ram, 0x34cd88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34cd80` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9901d8, 8)` | Direct function call |
| 6 | `0x34cd80` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34cd80` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34cd80` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34cd80` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34cd80` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34cd80` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34cd80` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34cd80` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34cd80` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34cd80` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34cd80` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34cd80` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34cd80` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34cd80` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34cd80` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34cd80` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34cd84` | **COPY** | `(ram, 0x9901d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x34cd88` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34cd8c` | **COPY** | `(ram, 0x990204, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x34cd90` | **COPY** | `(ram, 0x99020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x34cd90` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x34cd94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x34cd94` | **CBRANCH** | `` | `(ram, 0x34cda0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x34cd98` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9901f8, 8)` | Direct function call |
| 42 | `0x34cd98` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34cd98` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34cd98` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34cd98` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34cd98` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34cd98` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34cd98` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34cd98` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34cd98` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34cd98` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34cd98` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34cd98` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34cd98` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34cd98` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34cd98` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34cd98` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34cd9c` | **COPY** | `(ram, 0x9901f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34cda0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x34cda4` | **COPY** | `(ram, 0x990224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x34cda8` | **COPY** | `(ram, 0x99022c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x34cda8` | **COPY** | `(ram, 0x990230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x34cdac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990218, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x34cdac` | **CBRANCH** | `` | `(ram, 0x34cdb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x34cdb0` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x990218, 8)` | Direct function call |
| 78 | `0x34cdb0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34cdb0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34cdb0` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34cdb0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34cdb0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34cdb0` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34cdb0` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34cdb0` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34cdb0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34cdb4` | **COPY** | `(ram, 0x990218, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x34cdb8` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x34cdbc` | **COPY** | `(ram, 0x990244, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x34cdc0` | **COPY** | `(ram, 0x99024c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x34cdc0` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x34cdc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x34cdc4` | **CBRANCH** | `` | `(ram, 0x34cdd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x34cdc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x990238, 8)` | Direct function call |
| 114 | `0x34cdc8` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34cdc8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34cdc8` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34cdc8` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34cdc8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34cdc8` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x34cdc8` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x34cdc8` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x34cdc8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x34cdcc` | **COPY** | `(ram, 0x990238, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x34cdd0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x34cdd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x34cdd8` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 149 | `0x34cdd8` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 150 | `0x34cdd8` | **COPY** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4)` | Direct copy/assignment of a value |
| 151 | `0x34cdd8` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |
| 152 | `0x34cdd8` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 153 | `0x34cdd8` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 154 | `0x34cdd8` | **COPY** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 155 | `0x34cdd8` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |
| 156 | `0x34cdd8` | **COPY** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 157 | `0x34cdd8` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 158 | `0x34cdd8` | **COPY** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 159 | `0x34cdd8` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |
| 160 | `0x34cdd8` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 161 | `0x34cdd8` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 162 | `0x34cdd8` | **COPY** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 163 | `0x34cdd8` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cd5c | — |
| block_1 | BlockNode | B1 | 0x34cd80 | — |
| block_2 | BlockNode | B2 | 0x34cd88 | — |
| block_3 | BlockNode | B3 | 0x34cd98 | — |
| block_4 | BlockNode | B4 | 0x34cda0 | — |
| block_5 | BlockNode | B5 | 0x34cdb0 | — |
| block_6 | BlockNode | B6 | 0x34cdb8 | — |
| block_7 | BlockNode | B7 | 0x34cdc8 | — |
| block_8 | BlockNode | B8 | 0x34cdd0 | — |
| stmt_0 | StmtNode | assignment | 0x34cd74 | 0 |
| expr_1 | ExprNode | (ram, 0x9901e4, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34cd78 | 1 |
| expr_3 | ExprNode | (ram, 0x9901ec, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34cd78 | 2 |
| expr_5 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34cd7c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x34cd7c | 4 |
| expr_9 | ExprNode | None (ram, 0x34cd88, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x34cd80 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34cd80 | 6 |
| expr_13 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34cd80 | 7 |
| expr_15 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34cd80 | 8 |
| expr_17 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34cd80 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34cd80 | 10 |
| expr_21 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34cd80 | 11 |
| expr_23 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34cd80 | 12 |
| expr_25 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34cd80 | 13 |
| expr_27 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34cd80 | 14 |
| expr_29 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34cd80 | 15 |
| expr_31 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34cd80 | 16 |
| expr_33 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34cd80 | 17 |
| expr_35 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34cd80 | 18 |
| expr_37 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34cd80 | 19 |
| expr_39 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x23, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34cd80 | 20 |
| expr_41 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x23, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34cd80 | 21 |
| expr_43 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x23, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34cd84 | 22 |
| expr_45 | ExprNode | (ram, 0x9901d8, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34cd88 | 23 |
| expr_47 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34cd88 | 24 |
| expr_49 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34cd88 | 25 |
| expr_51 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34cd88 | 26 |
| expr_53 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34cd88 | 27 |
| expr_55 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34cd88 | 28 |
| expr_57 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34cd88 | 29 |
| expr_59 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34cd88 | 30 |
| expr_61 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34cd88 | 31 |
| expr_63 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34cd88 | 32 |
| expr_65 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34cd88 | 33 |
| expr_67 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34cd88 | 34 |
| expr_69 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34cd88 | 35 |
| expr_71 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34cd8c | 36 |
| expr_73 | ExprNode | (ram, 0x990204, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34cd90 | 37 |
| expr_75 | ExprNode | (ram, 0x99020c, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34cd90 | 38 |
| expr_77 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34cd94 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x34cd94 | 40 |
| expr_81 | ExprNode | None (ram, 0x34cda0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x34cd98 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34cd98 | 42 |
| expr_85 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34cd98 | 43 |
| expr_87 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34cd98 | 44 |
| expr_89 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34cd98 | 45 |
| expr_91 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x37, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34cd98 | 46 |
| expr_93 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x37, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34cd98 | 47 |
| expr_95 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x37, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34cd98 | 48 |
| expr_97 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x37, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34cd98 | 49 |
| expr_99 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x37, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34cd98 | 50 |
| expr_101 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x37, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34cd98 | 51 |
| expr_103 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x37, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34cd98 | 52 |
| expr_105 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x37, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34cd98 | 53 |
| expr_107 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x37, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34cd98 | 54 |
| expr_109 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x37, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34cd98 | 55 |
| expr_111 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x37, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34cd98 | 56 |
| expr_113 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x37, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34cd98 | 57 |
| expr_115 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x37, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34cd9c | 58 |
| expr_117 | ExprNode | (ram, 0x9901f8, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34cda0 | 59 |
| expr_119 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34cda0 | 60 |
| expr_121 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34cda0 | 61 |
| expr_123 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34cda0 | 62 |
| expr_125 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34cda0 | 63 |
| expr_127 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34cda0 | 64 |
| expr_129 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34cda0 | 65 |
| expr_131 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34cda0 | 66 |
| expr_133 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34cda0 | 67 |
| expr_135 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34cda0 | 68 |
| expr_137 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34cda0 | 69 |
| expr_139 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34cda0 | 70 |
| expr_141 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34cda0 | 71 |
| expr_143 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34cda4 | 72 |
| expr_145 | ExprNode | (ram, 0x990224, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34cda8 | 73 |
| expr_147 | ExprNode | (ram, 0x99022c, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34cda8 | 74 |
| expr_149 | ExprNode | (ram, 0x990230, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34cdac | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (ram, 0x990218, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x34cdac | 76 |
| expr_153 | ExprNode | None (ram, 0x34cdb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x34cdb0 | 77 |
| expr_155 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x990218, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34cdb0 | 78 |
| expr_157 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34cdb0 | 79 |
| expr_159 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x4b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34cdb0 | 80 |
| expr_161 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34cdb0 | 81 |
| expr_163 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x4b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34cdb0 | 82 |
| expr_165 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x4b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34cdb0 | 83 |
| expr_167 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x4b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34cdb0 | 84 |
| expr_169 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x4b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34cdb0 | 85 |
| expr_171 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x4b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34cdb0 | 86 |
| expr_173 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x4b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34cdb0 | 87 |
| expr_175 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x4b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34cdb0 | 88 |
| expr_177 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x4b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34cdb0 | 89 |
| expr_179 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x4b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34cdb0 | 90 |
| expr_181 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x4b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34cdb0 | 91 |
| expr_183 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x4b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34cdb0 | 92 |
| expr_185 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x4b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34cdb0 | 93 |
| expr_187 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x4b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34cdb4 | 94 |
| expr_189 | ExprNode | (ram, 0x990218, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34cdb8 | 95 |
| expr_191 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34cdb8 | 96 |
| expr_193 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34cdb8 | 97 |
| expr_195 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34cdb8 | 98 |
| expr_197 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34cdb8 | 99 |
| expr_199 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34cdb8 | 100 |
| expr_201 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34cdb8 | 101 |
| expr_203 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34cdb8 | 102 |
| expr_205 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34cdb8 | 103 |
| expr_207 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34cdb8 | 104 |
| expr_209 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34cdb8 | 105 |
| expr_211 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34cdb8 | 106 |
| expr_213 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34cdb8 | 107 |
| expr_215 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34cdbc | 108 |
| expr_217 | ExprNode | (ram, 0x990244, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34cdc0 | 109 |
| expr_219 | ExprNode | (ram, 0x99024c, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34cdc0 | 110 |
| expr_221 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34cdc4 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x34cdc4 | 112 |
| expr_225 | ExprNode | None (ram, 0x34cdd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x34cdc8 | 113 |
| expr_227 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x990238, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34cdc8 | 114 |
| expr_229 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x5f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34cdc8 | 115 |
| expr_231 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x5f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34cdc8 | 116 |
| expr_233 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x5f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34cdc8 | 117 |
| expr_235 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x5f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34cdc8 | 118 |
| expr_237 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x5f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34cdc8 | 119 |
| expr_239 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x5f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34cdc8 | 120 |
| expr_241 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x5f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34cdc8 | 121 |
| expr_243 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x5f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34cdc8 | 122 |
| expr_245 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x5f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34cdc8 | 123 |
| expr_247 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x5f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x34cdc8 | 124 |
| expr_249 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x5f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34cdc8 | 125 |
| expr_251 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x5f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x34cdc8 | 126 |
| expr_253 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x5f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x34cdc8 | 127 |
| expr_255 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x5f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x34cdc8 | 128 |
| expr_257 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x5f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x34cdc8 | 129 |
| expr_259 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x5f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x34cdcc | 130 |
| expr_261 | ExprNode | (ram, 0x990238, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34cdd0 | 131 |
| expr_263 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34cdd0 | 132 |
| expr_265 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34cdd0 | 133 |
| expr_267 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34cdd0 | 134 |
| expr_269 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34cdd0 | 135 |
| expr_271 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x34cdd0 | 136 |
| expr_273 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34cdd0 | 137 |
| expr_275 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34cdd0 | 138 |
| expr_277 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34cdd0 | 139 |
| expr_279 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34cdd0 | 140 |
| expr_281 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34cdd0 | 141 |
| expr_283 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34cdd0 | 142 |
| expr_285 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34cdd0 | 143 |
| expr_287 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x34cdd0 | 144 |
| expr_289 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34cdd0 | 145 |
| expr_291 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34cdd0 | 146 |
| expr_293 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_294 | StmtNode | return | 0x34cdd8 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x34cdd8 | 148 |
| expr_297 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x34cdd8 | 149 |
| expr_299 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34cdd8 | 150 |
| expr_301 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34cdd8 | 151 |
| expr_303 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34cdd8 | 152 |
| expr_305 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x34cdd8 | 153 |
| expr_307 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34cdd8 | 154 |
| expr_309 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34cdd8 | 155 |
| expr_311 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34cdd8 | 156 |
| expr_313 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x34cdd8 | 157 |
| expr_315 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34cdd8 | 158 |
| expr_317 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34cdd8 | 159 |
| expr_319 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34cdd8 | 160 |
| expr_321 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x34cdd8 | 161 |
| expr_323 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34cdd8 | 162 |
| expr_325 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34cdd8 | 163 |
| expr_327 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cd74 | (ram, 0x9901e4, 4) = copy((const, 0x0, 4)) | (ram, 0x9901e4, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x34cd78 | (ram, 0x9901ec, 4) = copy((const, 0x0, 4)) | (ram, 0x9901ec, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x34cd78 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x34cd7c | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x34cd7c | if ((unique, 0x31600, 1)) goto (ram, 0x34cd88, 1) |  | (ram, 0x34cd88, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x34cd80 | (ram, 0x32dd10, 8)((ram, 0x9901d8, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9901d8, 8) | inferred |
| 6 | 0x34cd80 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x23, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x23, 4) | inferred |
| 7 | 0x34cd80 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x23, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x23, 4) | inferred |
| 8 | 0x34cd80 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x23, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x23, 4) | inferred |
| 9 | 0x34cd80 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x23, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x23, 4) | inferred |
| 10 | 0x34cd80 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x23, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x23, 4) | inferred |
| 11 | 0x34cd80 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x23, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x23, 4) | inferred |
| 12 | 0x34cd80 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x23, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x23, 4) | inferred |
| 13 | 0x34cd80 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x23, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x23, 4) | inferred |
| 14 | 0x34cd80 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x23, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x23, 4) | inferred |
| 15 | 0x34cd80 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x23, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x23, 4) | inferred |
| 16 | 0x34cd80 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x23, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x23, 4) | inferred |
| 17 | 0x34cd80 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x23, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x23, 4) | inferred |
| 18 | 0x34cd80 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x23, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x23, 4) | inferred |
| 19 | 0x34cd80 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x23, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x23, 4) | inferred |
| 20 | 0x34cd80 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x23, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x23, 4) | inferred |
| 21 | 0x34cd80 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x23, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x23, 4) | inferred |
| 22 | 0x34cd84 | (ram, 0x9901d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9901d8, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x34cd88 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 24 | 0x34cd88 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 25 | 0x34cd88 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 26 | 0x34cd88 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 27 | 0x34cd88 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 28 | 0x34cd88 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 29 | 0x34cd88 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 30 | 0x34cd88 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 31 | 0x34cd88 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 32 | 0x34cd88 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 33 | 0x34cd88 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 34 | 0x34cd88 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 35 | 0x34cd88 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 36 | 0x34cd8c | (ram, 0x990204, 4) = copy((const, 0x0, 4)) | (ram, 0x990204, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x34cd90 | (ram, 0x99020c, 4) = copy((const, 0x0, 4)) | (ram, 0x99020c, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x34cd90 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x34cd94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34cd94 | if ((unique, 0x31600, 1)) goto (ram, 0x34cda0, 1) |  | (ram, 0x34cda0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x34cd98 | (ram, 0x32dd10, 8)((ram, 0x9901f8, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9901f8, 8) | inferred |
| 42 | 0x34cd98 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x37, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x37, 4) | inferred |
| 43 | 0x34cd98 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x37, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x37, 4) | inferred |
| 44 | 0x34cd98 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x37, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x37, 4) | inferred |
| 45 | 0x34cd98 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x37, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x37, 4) | inferred |
| 46 | 0x34cd98 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x37, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x37, 4) | inferred |
| 47 | 0x34cd98 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x37, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x37, 4) | inferred |
| 48 | 0x34cd98 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x37, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x37, 4) | inferred |
| 49 | 0x34cd98 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x37, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x37, 4) | inferred |
| 50 | 0x34cd98 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x37, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x37, 4) | inferred |
| 51 | 0x34cd98 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x37, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x37, 4) | inferred |
| 52 | 0x34cd98 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x37, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x37, 4) | inferred |
| 53 | 0x34cd98 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x37, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x37, 4) | inferred |
| 54 | 0x34cd98 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x37, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x37, 4) | inferred |
| 55 | 0x34cd98 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x37, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x37, 4) | inferred |
| 56 | 0x34cd98 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x37, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x37, 4) | inferred |
| 57 | 0x34cd98 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x37, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x37, 4) | inferred |
| 58 | 0x34cd9c | (ram, 0x9901f8, 8) = copy((const, 0x0, 8)) | (ram, 0x9901f8, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x34cda0 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 60 | 0x34cda0 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 61 | 0x34cda0 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 62 | 0x34cda0 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 63 | 0x34cda0 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 64 | 0x34cda0 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 65 | 0x34cda0 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 66 | 0x34cda0 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 67 | 0x34cda0 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 68 | 0x34cda0 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 69 | 0x34cda0 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 70 | 0x34cda0 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 71 | 0x34cda0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 72 | 0x34cda4 | (ram, 0x990224, 4) = copy((const, 0x0, 4)) | (ram, 0x990224, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x34cda8 | (ram, 0x99022c, 4) = copy((const, 0x0, 4)) | (ram, 0x99022c, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x34cda8 | (ram, 0x990230, 4) = copy((const, 0x0, 4)) | (ram, 0x990230, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x34cdac | (unique, 0x31600, 1) = int_notequal((ram, 0x990218, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990218, 8), (const, 0x0, 8) | inferred |
| 76 | 0x34cdac | if ((unique, 0x31600, 1)) goto (ram, 0x34cdb8, 1) |  | (ram, 0x34cdb8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x34cdb0 | (ram, 0x32dd10, 8)((ram, 0x990218, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x990218, 8) | inferred |
| 78 | 0x34cdb0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x4b, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x4b, 4) | inferred |
| 79 | 0x34cdb0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x4b, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x4b, 4) | inferred |
| 80 | 0x34cdb0 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x4b, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x4b, 4) | inferred |
| 81 | 0x34cdb0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x4b, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x4b, 4) | inferred |
| 82 | 0x34cdb0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x4b, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x4b, 4) | inferred |
| 83 | 0x34cdb0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x4b, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x4b, 4) | inferred |
| 84 | 0x34cdb0 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x4b, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x4b, 4) | inferred |
| 85 | 0x34cdb0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x4b, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x4b, 4) | inferred |
| 86 | 0x34cdb0 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x4b, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x4b, 4) | inferred |
| 87 | 0x34cdb0 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x4b, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x4b, 4) | inferred |
| 88 | 0x34cdb0 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x4b, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x4b, 4) | inferred |
| 89 | 0x34cdb0 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x4b, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x4b, 4) | inferred |
| 90 | 0x34cdb0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x4b, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x4b, 4) | inferred |
| 91 | 0x34cdb0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x4b, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x4b, 4) | inferred |
| 92 | 0x34cdb0 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x4b, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x4b, 4) | inferred |
| 93 | 0x34cdb0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x4b, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x4b, 4) | inferred |
| 94 | 0x34cdb4 | (ram, 0x990218, 8) = copy((const, 0x0, 8)) | (ram, 0x990218, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x34cdb8 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 96 | 0x34cdb8 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 97 | 0x34cdb8 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 98 | 0x34cdb8 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 99 | 0x34cdb8 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 100 | 0x34cdb8 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 101 | 0x34cdb8 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 102 | 0x34cdb8 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 103 | 0x34cdb8 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 104 | 0x34cdb8 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 105 | 0x34cdb8 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 106 | 0x34cdb8 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 107 | 0x34cdb8 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 108 | 0x34cdbc | (ram, 0x990244, 4) = copy((const, 0x0, 4)) | (ram, 0x990244, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x34cdc0 | (ram, 0x99024c, 4) = copy((const, 0x0, 4)) | (ram, 0x99024c, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x34cdc0 | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x34cdc4 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 112 | 0x34cdc4 | if ((unique, 0x31600, 1)) goto (ram, 0x34cdd0, 1) |  | (ram, 0x34cdd0, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x34cdc8 | (ram, 0x32dd10, 8)((ram, 0x990238, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x990238, 8) | inferred |
| 114 | 0x34cdc8 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x5f, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x5f, 4) | inferred |
| 115 | 0x34cdc8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x5f, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x5f, 4) | inferred |
| 116 | 0x34cdc8 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x5f, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x5f, 4) | inferred |
| 117 | 0x34cdc8 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x5f, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x5f, 4) | inferred |
| 118 | 0x34cdc8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x5f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x5f, 4) | inferred |
| 119 | 0x34cdc8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x5f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x5f, 4) | inferred |
| 120 | 0x34cdc8 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x5f, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x5f, 4) | inferred |
| 121 | 0x34cdc8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x5f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x5f, 4) | inferred |
| 122 | 0x34cdc8 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x5f, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x5f, 4) | inferred |
| 123 | 0x34cdc8 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x5f, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x5f, 4) | inferred |
| 124 | 0x34cdc8 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x5f, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x5f, 4) | inferred |
| 125 | 0x34cdc8 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x5f, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x5f, 4) | inferred |
| 126 | 0x34cdc8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x5f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x5f, 4) | inferred |
| 127 | 0x34cdc8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x5f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x5f, 4) | inferred |
| 128 | 0x34cdc8 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x5f, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x5f, 4) | inferred |
| 129 | 0x34cdc8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x5f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x5f, 4) | inferred |
| 130 | 0x34cdcc | (ram, 0x990238, 8) = copy((const, 0x0, 8)) | (ram, 0x990238, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x34cdd0 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 132 | 0x34cdd0 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 133 | 0x34cdd0 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 134 | 0x34cdd0 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 135 | 0x34cdd0 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 136 | 0x34cdd0 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 137 | 0x34cdd0 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 138 | 0x34cdd0 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 139 | 0x34cdd0 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 140 | 0x34cdd0 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 141 | 0x34cdd0 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 142 | 0x34cdd0 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 143 | 0x34cdd0 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 144 | 0x34cdd0 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 145 | 0x34cdd0 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 146 | 0x34cdd0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 147 | 0x34cdd8 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x34cdd8 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 149 | 0x34cdd8 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 150 | 0x34cdd8 | (ram, 0x9901ec, 4) = copy((ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4) | inferred |
| 151 | 0x34cdd8 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |
| 152 | 0x34cdd8 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 153 | 0x34cdd8 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 154 | 0x34cdd8 | (ram, 0x99020c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4) | inferred |
| 155 | 0x34cdd8 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |
| 156 | 0x34cdd8 | (ram, 0x990218, 8) = copy((ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8) | inferred |
| 157 | 0x34cdd8 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 158 | 0x34cdd8 | (ram, 0x99022c, 4) = copy((ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4) | inferred |
| 159 | 0x34cdd8 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |
| 160 | 0x34cdd8 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 161 | 0x34cdd8 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 162 | 0x34cdd8 | (ram, 0x99024c, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4) | inferred |
| 163 | 0x34cdd8 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd5c\n0x34cd7c"]
    BB1["Block 1\n0x34cd80\n0x34cd84"]
    BB2["Block 2\n0x34cd88\n0x34cd94"]
    BB3["Block 3\n0x34cd98\n0x34cd9c"]
    BB4["Block 4\n0x34cda0\n0x34cdac"]
    BB5["Block 5\n0x34cdb0\n0x34cdb4"]
    BB6["Block 6\n0x34cdb8\n0x34cdc4"]
    BB7["Block 7\n0x34cdc8\n0x34cdcc"]
    BB8["Block 8\n0x34cdd0\n0x34cdd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cd5c | 0x34cd7c | 0 | 2 |
| 1 | 0x34cd80 | 0x34cd84 | 1 | 1 |
| 2 | 0x34cd88 | 0x34cd94 | 2 | 2 |
| 3 | 0x34cd98 | 0x34cd9c | 1 | 1 |
| 4 | 0x34cda0 | 0x34cdac | 2 | 2 |
| 5 | 0x34cdb0 | 0x34cdb4 | 1 | 1 |
| 6 | 0x34cdb8 | 0x34cdc4 | 2 | 2 |
| 7 | 0x34cdc8 | 0x34cdcc | 1 | 1 |
| 8 | 0x34cdd0 | 0x34cdd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd5c\n0x34cd7f"]
    BB1["Block 1\n0x34cd80\n0x34cd87"]
    BB2["Block 2\n0x34cd88\n0x34cd97"]
    BB3["Block 3\n0x34cd98\n0x34cd9f"]
    BB4["Block 4\n0x34cda0\n0x34cdaf"]
    BB5["Block 5\n0x34cdb0\n0x34cdb7"]
    BB6["Block 6\n0x34cdb8\n0x34cdc7"]
    BB7["Block 7\n0x34cdc8\n0x34cdcf"]
    BB8["Block 8\n0x34cdd0\n0x34cddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cd5c | 0x34cd7f | 9 |
| 1 | 0x34cd80 | 0x34cd87 | 2 |
| 2 | 0x34cd88 | 0x34cd97 | 4 |
| 3 | 0x34cd98 | 0x34cd9f | 2 |
| 4 | 0x34cda0 | 0x34cdaf | 4 |
| 5 | 0x34cdb0 | 0x34cdb7 | 2 |
| 6 | 0x34cdb8 | 0x34cdc7 | 4 |
| 7 | 0x34cdc8 | 0x34cdcf | 2 |
| 8 | 0x34cdd0 | 0x34cddb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShutdownImm["emu_ShutdownImm"]
    emu_ShutdownImm_caller["emu_ShutdownImm"]
    emu_ShutdownImm_caller --> emu_ShutdownImm
    free_callee["free"]
    emu_ShutdownImm -->|"call"| free_callee
    free_callee["free"]
    emu_ShutdownImm -->|"call"| free_callee
    free_callee["free"]
    emu_ShutdownImm -->|"call"| free_callee
    free_callee["free"]
    emu_ShutdownImm -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShutdownImm` | `—` | `0x31e3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34cd80` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34cd98` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34cdb0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34cdc8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940288` | — | — | DATA | No | Yes |
| `0x31e3bc` | emu_ShutdownImm | — | COMPUTED_CALL | Yes | Yes |
| `0x867510` | — | — | INDIRECTION | No | Yes |
| `0x88a150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ShutdownImm | — | WRITE | Yes | Yes |
