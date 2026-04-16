# Function: `LoadEntry`

> **Qualified Name:** `TextureDatabase::LoadEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3839e0` |
| **Signature** | `void LoadEntry(TextureDatabase * this, char * line, bool hashName)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 521 |
| **Body Range** | `0x3839e0` .. `0x384203` |

## Function Metadata

**Comment:**

batexdb.cpp:338
DWARF DIE: 14d6e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadEntry(TextureDatabase * this, char * line, bool hashName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3839e0
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void LoadEntry(TextureDatabase * this, char * line, bool hashName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint * | uint
 * TYPE: ushort | ushort
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureCategory * | TextureCategory
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef unsigned short ushort | typedef unsigned short ushort
 */

/* batexdb.cpp:338
   DWARF DIE: 14d6e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadEntry(TextureDatabase * this, char * line, bool hashName) */

void __thiscall TextureDatabase::LoadEntry(TextureDatabase *this,char *line,bool hashName)

{
  bool bVar1;
  bool bVar2;
  unsigned_short uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  TextureCategory *pTVar11;
  TextureDatabaseEntry *pTVar12;
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  ulong uVar16;
  ushort uVar17;
  uint uVar18;
  TextureCategory *__src;
  TextureDatabaseEntry *__src_00;
  uint *puVar19;
  char *pcVar20;
  ushort uVar21;
  uint uVar22;
  RwTexture *local_a8;
  ulonglong local_a0;
  int local_94;
  int local_90;
  int iStack_8c;
  int local_7c;
  uint local_78;
  uint uStack_74;
  uint local_6c;
  char *local_68;
  
                    /* Unresolved local var: char * optionStart@[???]
                       Unresolved local var: char * nextSpace@[???]
                       Unresolved local var: bool streamSpecified@[???]
                       Unresolved local var: bool formatSpecified@[???]
                       Unresolved local var: bool isCategory@[???]
                       Unresolved local var: TextureCategory newCategory@[???]
                       Unresolved local var: TextureDatabaseEntry newEntry@[???] */
  uVar15 = 0;
  uVar22 = 0;
  pcVar20 = (char *)0x0;
  bVar4 = false;
  bVar2 = false;
  local_94 = 0x50;
  uVar21 = 1;
  uVar18 = 2;
  local_90 = 0;
  iStack_8c = 0;
  local_78 = 0;
  uStack_74 = 0;
  bVar1 = false;
  local_6c = 0;
  local_68 = (char *)0x0;
  local_a8 = (RwTexture *)0x0;
  local_a0 = 0;
  local_7c = 2;
  do {
    while( true ) {
      uVar17 = (ushort)uVar18;
                    /* Begin: lexical_block_0
                       Unresolved local var: char * equals@[???]
                       Unresolved local var: uint var@[???] */
      if (*line == 0x22) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: char * endQuote@[???] */
        line = line + 1;
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
        pcVar8 = strchr(line,0x22);
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
        pcVar9 = strchr(pcVar8,0x20);
        *pcVar8 = '\0';
      }
      else {
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
        pcVar9 = strchr(line,0x20);
      }
      if (pcVar9 != (char *)0x0) {
        *pcVar9 = '\0';
      }
      uVar3 = (unsigned_short)local_7c;
      if (bVar4) break;
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
      pcVar8 = strchr(line,0x3d);
      if (pcVar8 == (char *)0x0) {
        pcVar20 = strdup(line);
                    /* Begin: inline uint HashString(char * name) */
        sVar10 = strlen(line);
        uVar22 = 0;
                    /* Begin: inline uint HashMem(uchar * mem, uint size)
                       Unresolved local var: uint h@[???]
                       Begin: lexical_block_0_23_0_0 - Disjoint
                       Unresolved local var: uchar * p@[???] */
        if ((int)sVar10 != 0) {
          uVar16 = sVar10 & 0xffffffff;
          do {
            uVar16 = uVar16 - 1;
            uVar22 = uVar22 * 0x21 + (uint)(byte)*line;
            line = line + 1;
          } while (uVar16 != 0);
        }
        bVar4 = false;
        uVar22 = uVar22 + (uVar22 >> 5);
      }
      else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
        iVar5 = strncmp(line,"cat=",4);
        if (iVar5 != 0) {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
          iVar5 = strncmp(line,"format=",7);
          if (iVar5 == 0) {
            uVar6 = atoi(line + 7);
            uVar7 = uVar18 & 0xfffffff0 | uVar6 & 0xf;
            if ((uVar6 & 0xf) == 7) {
              uVar7 = uVar18 & 0xfffff0f0 | uVar6 & 0xf | 0x100;
            }
            uVar17 = (ushort)uVar7;
            bVar1 = true;
joined_r0x00383fd0:
            bVar4 = false;
            uVar18 = uVar7;
            goto joined_r0x00383ef0;
          }
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
          iVar5 = strncmp(line,"mipmode=",8);
          if (iVar5 == 0) {
            iVar5 = atoi(line + 8);
            uVar13 = uVar21 | 1;
            uVar14 = uVar21 & 0xfffe;
          }
          else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
            iVar5 = strncmp(line,"hassibling=",0xb);
            if (iVar5 == 0) {
              iVar5 = atoi(line + 0xb);
              uVar13 = uVar21 | 2;
              uVar14 = 0xfffd;
            }
            else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
              iVar5 = strncmp(line,"hasbias=",8);
              if (iVar5 == 0) {
                iVar5 = atoi(line + 8);
                uVar13 = uVar21 | 8;
                uVar14 = 0xfff7;
              }
              else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                iVar5 = strncmp(line,"camnorm=",8);
                if (iVar5 == 0) {
                  iVar5 = atoi(line + 8);
                  uVar13 = uVar21 | 0x40;
                  uVar14 = 0xffbf;
                }
                else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                  iVar5 = strncmp(line,"forcez=",7);
                  if (iVar5 == 0) {
                    iVar5 = atoi(line + 7);
                    uVar13 = uVar21 | 0x80;
                    uVar14 = 0xff7f;
                  }
                  else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                    iVar5 = strncmp(line,"decalz=",7);
                    if (iVar5 == 0) {
                      iVar5 = atoi(line + 7);
                      uVar13 = uVar21 | 0x100;
                      uVar14 = 0xfeff;
                    }
                    else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                      iVar5 = strncmp(line,"noalphatest=",0xc);
                      if (iVar5 != 0) {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                        iVar5 = strncmp(line,"hasdetail=",10);
                        if (iVar5 == 0) {
                          iVar5 = atoi(line + 10);
                          bVar4 = false;
                          if (iVar5 != 0) {
                            uVar21 = uVar21 | 0x20;
                            local_90 = iVar5;
                            goto joined_r0x00383f18;
                          }
                          uVar21 = uVar21 & 0xffdf;
                        }
                        else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                          iVar5 = strncmp(line,"isdetail=",9);
                          if (iVar5 == 0) {
                            iVar5 = atoi(line + 9);
                            bVar4 = false;
                            if (iVar5 != 0) {
                              uVar21 = uVar21 | 0x10;
                              local_90 = iVar5;
                              goto joined_r0x00383f40;
                            }
                            uVar21 = uVar21 & 0xffef;
                            goto joined_r0x00383fac;
                          }
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                          iVar5 = strncmp(line,"detailtile=",0xb);
                          if (iVar5 == 0) {
                            iVar5 = atoi(line + 0xb);
                            bVar4 = false;
                            if (iVar5 != 0) {
                              local_94 = iVar5;
                            }
                          }
                          else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                            iVar5 = strncmp(line,"alphamode=",10);
                            if (iVar5 != 0) {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                              iVar5 = strncmp(line,"streammode=",0xb);
                              if (iVar5 == 0) {
                                uVar7 = atoi(line + 0xb);
                                uVar7 = uVar18 & 0xff | (uVar7 & 0xf) << 8;
                                uVar17 = (ushort)uVar7;
                                bVar2 = true;
                                goto joined_r0x00383fd0;
                              }
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                              iVar5 = strncmp(line,"width=",6);
                              if (iVar5 == 0) {
                                iVar5 = atoi(line + 6);
                                local_a0 = CONCAT44(iVar5,(undefined4)local_a0);
                              }
                              else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
                                iVar5 = strncmp(line,"height=",7);
                                if (iVar5 == 0) {
                                  iVar5 = atoi(line + 7);
                                  local_a0 = CONCAT44(local_a0._4_4_,iVar5);
                                }
                                else {
                                  iVar5 = strncmp(line,"affiliate=",10);
                                  if (iVar5 == 0) {
                                    uVar21 = uVar21 | 4;
                                    local_a8 = (RwTexture *)strdup(line + 10);
                                  }
                                }
                              }
                              bVar4 = false;
                              goto joined_r0x00383fac;
                            }
                            uVar7 = atoi(line + 10);
                            bVar4 = false;
                            uVar18 = uVar18 & 0xffffff00 | uVar18 & 0xf | (uVar7 & 0xf) << 4;
                            uVar17 = (ushort)uVar18;
                          }
                        }
                        goto joined_r0x00383ef0;
                      }
                      iVar5 = atoi(line + 0xc);
                      uVar13 = uVar21 | 0x200;
                      uVar14 = 0xfdff;
                    }
                  }
                }
              }
            }
            uVar14 = uVar21 & uVar14;
          }
          bVar4 = false;
          uVar21 = uVar13;
          if (iVar5 == 0) {
            uVar21 = uVar14;
          }
          goto joined_r0x00383ef0;
        }
        uVar7 = atoi(line + 4);
        bVar4 = pcVar20 == (char *)0x0;
        if (!bVar4) {
          uVar15 = uVar7;
        }
      }
joined_r0x00383fac:
      line = pcVar9 + 1;
      if (pcVar9 == (char *)0x0) goto LAB_00384000;
    }
    iVar5 = strncmp(line,"name=",5);
    if (iVar5 == 0) {
      local_68 = strdup(line + 5);
      bVar4 = true;
      goto joined_r0x00383fac;
    }
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
    iVar5 = strncmp(line,"onfoot=",7);
    if (iVar5 == 0) {
      local_6c = atoi(line + 7);
      bVar4 = true;
    }
    else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
      iVar5 = strncmp(line,"slow=",5);
      if (iVar5 != 0) {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
        iVar5 = strncmp(line,"fast=",5);
        if (iVar5 == 0) {
          local_78 = atoi(line + 5);
          bVar4 = true;
        }
        else {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
          iVar5 = strncmp(line,"defaultformat=",0xe);
          if (iVar5 != 0) {
                    /* Begin: inline bool ParseIntParam(char * str, char * start, uint * var) */
            iVar5 = strncmp(line,"defaultstream=",0xe);
            if (iVar5 == 0) {
              iStack_8c = atoi(line + 0xe);
              bVar4 = true;
            }
            else {
              bVar4 = true;
            }
            goto joined_r0x00383ef0;
          }
          local_7c = atoi(line + 0xe);
          bVar4 = true;
joined_r0x00383f40:
          uVar3 = (unsigned_short)local_7c;
        }
        goto joined_r0x00383fac;
      }
      uStack_74 = atoi(line + 5);
      bVar4 = true;
joined_r0x00383f18:
    }
joined_r0x00383ef0:
    line = pcVar9 + 1;
  } while (pcVar9 != (char *)0x0);
LAB_00384000:
  local_7c._0_2_ = uVar3;
  if (bVar4) {
    puVar19 = &(this->categories).numEntries;
                    /* Begin: inline uint Add(TDBArray<TextureCategory> * this, TextureCategory *
                       Item) */
    uVar16 = (ulong)*puVar19;
    uVar18 = (this->categories).numAlloced;
    uVar22 = *puVar19 + 1;
                    /* Begin: inline void Realloc(TDBArray<TextureCategory> * this, uint minSize,
                       bool expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar18 < uVar22) && (uVar22 = (uVar22 * 3 >> 1) + 3, uVar22 != uVar18)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureCategory * newPtr@[???] */
      pTVar11 = malloc((ulong)(uVar22 * 0x18));
      __src = (this->categories).dataPtr;
      if (__src != (TextureCategory *)0x0) {
        memmove(pTVar11,__src,uVar16 * 0x18);
        free(__src);
        uVar16 = (ulong)*puVar19;
      }
      (this->categories).dataPtr = pTVar11;
      (this->categories).numAlloced = uVar22;
    }
    pTVar11 = (this->categories).dataPtr + uVar16;
    pTVar11->name = local_68;
    pTVar11->onFootPriority = local_6c;
    pTVar11->slowCarPriority = uStack_74;
    pTVar11->fastCarPriority = local_78;
    pTVar11->defaultFormat = (unsigned_short)local_7c;
    pTVar11->defaultStreamMode = (unsigned_short)iStack_8c;
  }
  else {
    if (!bVar1) {
                    /* Begin: inline TextureCategory * operator[](TDBArray<TextureCategory> * this,
                       uint index) */
      uVar17 = uVar17 & 0xfff0 | (this->categories).dataPtr[uVar15 & 0xff].defaultFormat & 0xf;
    }
    if (!bVar2) {
                    /* Begin: inline TextureCategory * operator[](TDBArray<TextureCategory> * this,
                       uint index) */
      uVar17 = uVar17 & 0xff |
               ((this->categories).dataPtr[uVar15 & 0xff].defaultStreamMode & 0xf) << 8;
    }
                    /* Begin: inline uint Add(TDBArray<TextureDatabaseEntry> * this,
                       TextureDatabaseEntry * Item) */
    puVar19 = &(this->entries).numEntries;
    uVar16 = (ulong)*puVar19;
    uVar18 = (this->entries).numAlloced;
    if ((uVar21 & 0x10) != 0) {
      uVar17 = uVar17 & 0xf0ff | 0x100;
    }
    uVar7 = *puVar19 + 1;
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseEntry> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar18 < uVar7) && (uVar7 = (uVar7 * 3 >> 1) + 3, uVar7 != uVar18)) {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseEntry * newPtr@[???] */
      pTVar12 = malloc((ulong)(uVar7 * 0x1f));
      __src_00 = (this->entries).dataPtr;
      if (__src_00 != (TextureDatabaseEntry *)0x0) {
        memmove(pTVar12,__src_00,uVar16 * 0x1f);
        free(__src_00);
        uVar16 = (ulong)*puVar19;
      }
      (this->entries).dataPtr = pTVar12;
      (this->entries).numAlloced = uVar7;
    }
    pTVar12 = (this->entries).dataPtr + uVar16;
    pTVar12->name = pcVar20;
    pTVar12->nameHash = uVar22;
    *(ushort *)&pTVar12->field_0xc = uVar17;
    pTVar12->flags = uVar21;
    pTVar12->category = (uchar)uVar15;
    pTVar12->detailTexture = (uchar)local_90;
    pTVar12->detailTiling = (uchar)local_94;
    pTVar12->width = (unsigned_short)((ulong)local_a0 >> 0x20);
    pTVar12->height = (unsigned_short)local_a0;
    (pTVar12->field_12).instance = local_a8;
  }
  *puVar19 = *puVar19 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383a0c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x383a10` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x383a14` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x383a18` | **COPY** | `(unique, 0x100002e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x383a1c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 5 | `0x383a1c` | **COPY** | `(unique, 0x10000321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x383a20` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 7 | `0x383a2c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 8 | `0x383a30` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x383a30` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x383a34` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x383a34` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x383a34` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x383a34` | **COPY** | `(unique, 0x1000031b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x383a38` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x383a3c` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x383a3c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x383a40` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x383a44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 19 | `0x383a44` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x1000079a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x383a44` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (unique, 0x100007f9, 8), (unique, 0x100007cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x383a44` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100007a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x383a44` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x100007a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x383a44` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x100007e8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100007dd, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x383a44` | **MULTIEQUAL** | `(unique, 0x100002d3, 1)` | `(unique, 0x100002e9, 1), (unique, 0x10000802, 1), (unique, 0x100007d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100007f0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x383a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100007e1, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x383a44` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (unique, 0x10000807, 2), (unique, 0x100007da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x383a44` | **MULTIEQUAL** | `(unique, 0x10000319, 1)` | `(unique, 0x1000031b, 1), (unique, 0x100007f4, 1), (unique, 0x10000319...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x383a44` | **MULTIEQUAL** | `(unique, 0x10000320, 1)` | `(unique, 0x10000321, 1), (unique, 0x100007f5, 1), (unique, 0x10000320...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x383a44` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x383a44` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x383a44` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x383a44` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x383a44` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x383a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 44 | `0x383a4c` | **CBRANCH** | `` | `(ram, 0x383a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x383a50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x383a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x23700, 8), (const, 0x22, 4)` | Direct function call |
| 47 | `0x383a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 48 | `0x383a70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x383a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x40d0, 8), (const, 0x20, 4)` | Direct function call |
| 50 | `0x383a8c` | **INT_NOTEQUAL** | `(unique, 0x1000059e, 1)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x383a8c` | **CBRANCH** | `` | `(ram, 0x383a94, 1), (unique, 0x1000059e, 1)` | Conditional branch based on boolean condition |
| 52 | `0x383a8c` | **MULTIEQUAL** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x383a8c` | **MULTIEQUAL** | `(unique, 0x100005a7, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x383a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x383a94` | **CBRANCH** | `` | `(ram, 0x383b34, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 56 | `0x383a94` | **COPY** | `(unique, 0x1000089d, 2)` | `(stack, 0xffffffffffffff84, 2)` | Direct copy/assignment of a value |
| 57 | `0x383aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000033e, 8),...` | Direct function call |
| 58 | `0x383aa4` | **COPY** | `(unique, 0x1000033e, 8)` | `(const, 0x813eb4, 8)` | Direct copy/assignment of a value |
| 59 | `0x383aa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x383aa8` | **CBRANCH** | `` | `(ram, 0x383cf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x383abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000346, 8),...` | Direct function call |
| 62 | `0x383abc` | **COPY** | `(unique, 0x10000346, 8)` | `(const, 0x813eba, 8)` | Direct copy/assignment of a value |
| 63 | `0x383ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x383ac0` | **CBRANCH** | `` | `(ram, 0x383d54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x383ad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000034e, 8),...` | Direct function call |
| 66 | `0x383ad4` | **COPY** | `(unique, 0x1000034e, 8)` | `(const, 0x813ec2, 8)` | Direct copy/assignment of a value |
| 67 | `0x383ad8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x383ad8` | **CBRANCH** | `` | `(ram, 0x383d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x383aec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000356, 8),...` | Direct function call |
| 70 | `0x383aec` | **COPY** | `(unique, 0x10000356, 8)` | `(const, 0x813ec8, 8)` | Direct copy/assignment of a value |
| 71 | `0x383af0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x383af0` | **CBRANCH** | `` | `(ram, 0x383de4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x383b04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000035e, 8),...` | Direct function call |
| 74 | `0x383b04` | **COPY** | `(unique, 0x1000035e, 8)` | `(const, 0x813ece, 8)` | Direct copy/assignment of a value |
| 75 | `0x383b08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x383b08` | **CBRANCH** | `` | `(ram, 0x383e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x383b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000376, 8),...` | Direct function call |
| 78 | `0x383b1c` | **COPY** | `(unique, 0x10000376, 8)` | `(const, 0x813edd, 8)` | Direct copy/assignment of a value |
| 79 | `0x383b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x383b20` | **CBRANCH** | `` | `(ram, 0x383e4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x383b24` | **COPY** | `(unique, 0x100002e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x383b2c` | **COPY** | `(unique, 0x10000885, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 83 | `0x383b2c` | **COPY** | `(unique, 0x10000893, 2)` | `(register, 0x40d8, 2)` | Direct copy/assignment of a value |
| 84 | `0x383b3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x100005a7, 8), (const, 0x3d, 4)` | Direct function call |
| 85 | `0x383b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x383b40` | **CBRANCH** | `` | `(ram, 0x383d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x383b54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000037e, 8),...` | Direct function call |
| 88 | `0x383b54` | **COPY** | `(unique, 0x1000037e, 8)` | `(const, 0x813eec, 8)` | Direct copy/assignment of a value |
| 89 | `0x383b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x383b58` | **CBRANCH** | `` | `(ram, 0x383d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x383b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000036e, 8),...` | Direct function call |
| 92 | `0x383b6c` | **COPY** | `(unique, 0x1000036e, 8)` | `(const, 0x813ed5, 8)` | Direct copy/assignment of a value |
| 93 | `0x383b70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x383b70` | **CBRANCH** | `` | `(ram, 0x383dac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x383b84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000386, 8),...` | Direct function call |
| 96 | `0x383b84` | **COPY** | `(unique, 0x10000386, 8)` | `(const, 0x813ef1, 8)` | Direct copy/assignment of a value |
| 97 | `0x383b88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x383b88` | **CBRANCH** | `` | `(ram, 0x383e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x383b9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000038e, 8),...` | Direct function call |
| 100 | `0x383b9c` | **COPY** | `(unique, 0x1000038e, 8)` | `(const, 0x813efa, 8)` | Direct copy/assignment of a value |
| 101 | `0x383ba0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x383ba0` | **CBRANCH** | `` | `(ram, 0x383e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x383bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000396, 8),...` | Direct function call |
| 104 | `0x383bb4` | **COPY** | `(unique, 0x10000396, 8)` | `(const, 0x813f06, 8)` | Direct copy/assignment of a value |
| 105 | `0x383bb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x383bb8` | **CBRANCH** | `` | `(ram, 0x383e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x383bcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000039e, 8),...` | Direct function call |
| 108 | `0x383bcc` | **COPY** | `(unique, 0x1000039e, 8)` | `(const, 0x813f0f, 8)` | Direct copy/assignment of a value |
| 109 | `0x383bd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x383bd0` | **CBRANCH** | `` | `(ram, 0x383e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x383be4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003a6, 8),...` | Direct function call |
| 112 | `0x383be4` | **COPY** | `(unique, 0x100003a6, 8)` | `(const, 0x813f18, 8)` | Direct copy/assignment of a value |
| 113 | `0x383be8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x383be8` | **CBRANCH** | `` | `(ram, 0x383e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x383bfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ae, 8),...` | Direct function call |
| 116 | `0x383bfc` | **COPY** | `(unique, 0x100003ae, 8)` | `(const, 0x813f20, 8)` | Direct copy/assignment of a value |
| 117 | `0x383c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x383c00` | **CBRANCH** | `` | `(ram, 0x383eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x383c14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003b6, 8),...` | Direct function call |
| 120 | `0x383c14` | **COPY** | `(unique, 0x100003b6, 8)` | `(const, 0x813f28, 8)` | Direct copy/assignment of a value |
| 121 | `0x383c18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x383c18` | **CBRANCH** | `` | `(ram, 0x383ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x383c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003be, 8),...` | Direct function call |
| 124 | `0x383c2c` | **COPY** | `(unique, 0x100003be, 8)` | `(const, 0x813f35, 8)` | Direct copy/assignment of a value |
| 125 | `0x383c30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x383c30` | **CBRANCH** | `` | `(ram, 0x383ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x383c44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003c6, 8),...` | Direct function call |
| 128 | `0x383c44` | **COPY** | `(unique, 0x100003c6, 8)` | `(const, 0x813f40, 8)` | Direct copy/assignment of a value |
| 129 | `0x383c48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x383c48` | **CBRANCH** | `` | `(ram, 0x383f20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x383c5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ce, 8),...` | Direct function call |
| 132 | `0x383c5c` | **COPY** | `(unique, 0x100003ce, 8)` | `(const, 0x813f4a, 8)` | Direct copy/assignment of a value |
| 133 | `0x383c60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x383c60` | **CBRANCH** | `` | `(ram, 0x383f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x383c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003d6, 8),...` | Direct function call |
| 136 | `0x383c74` | **COPY** | `(unique, 0x100003d6, 8)` | `(const, 0x813f56, 8)` | Direct copy/assignment of a value |
| 137 | `0x383c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x383c78` | **CBRANCH** | `` | `(ram, 0x383f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x383c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003de, 8),...` | Direct function call |
| 140 | `0x383c8c` | **COPY** | `(unique, 0x100003de, 8)` | `(const, 0x813f61, 8)` | Direct copy/assignment of a value |
| 141 | `0x383c90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x383c90` | **CBRANCH** | `` | `(ram, 0x383fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x383ca4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003e6, 8),...` | Direct function call |
| 144 | `0x383ca4` | **COPY** | `(unique, 0x100003e6, 8)` | `(const, 0x813f6d, 8)` | Direct copy/assignment of a value |
| 145 | `0x383ca8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x383ca8` | **CBRANCH** | `` | `(ram, 0x383fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x383cbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ee, 8),...` | Direct function call |
| 148 | `0x383cbc` | **COPY** | `(unique, 0x100003ee, 8)` | `(const, 0x813f74, 8)` | Direct copy/assignment of a value |
| 149 | `0x383cc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x383cc0` | **CBRANCH** | `` | `(ram, 0x383fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x383cd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003f6, 8),...` | Direct function call |
| 152 | `0x383cd4` | **COPY** | `(unique, 0x100003f6, 8)` | `(const, 0x813f7c, 8)` | Direct copy/assignment of a value |
| 153 | `0x383cd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x383cd8` | **CBRANCH** | `` | `(ram, 0x383ff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x383cdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x383ce0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x4, 2)` | Bitwise OR |
| 157 | `0x383ce4` | **CALL** | `(unique, 0x1000089f, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x383ce4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000089f, 8)` | Type cast without changing bit representation |
| 159 | `0x383cec` | **BRANCH** | `` | `(ram, 0x383ff4, 1)` | Unconditional jump to target address |
| 160 | `0x383cf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x383cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 162 | `0x383cfc` | **COPY** | `(unique, 0x100002e2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x383d04` | **COPY** | `(unique, 0x10000855, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 164 | `0x383d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x100005a7, 8)` | Direct function call |
| 165 | `0x383d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100005a7, 8)` | Direct function call |
| 166 | `0x383d20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x383d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x383d24` | **CBRANCH** | `` | `(ram, 0x383d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x383d24` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x383d28` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 171 | `0x383d28` | **COPY** | `(unique, 0x10000827, 8)` | `(unique, 0x100005a7, 8)` | Direct copy/assignment of a value |
| 172 | `0x383d2c` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x383d2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 174 | `0x383d2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x383d2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000827, 8), (unique, 0x1000082f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x383d2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x383d30` | **INT_MULT** | `(unique, 0x100002a6, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 178 | `0x383d34` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 179 | `0x383d38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100002a6, 4), (register, 0x4050, 4)` | Integer addition |
| 180 | `0x383d38` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x100008a7, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x383d38` | **CAST** | `(unique, 0x100008a7, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 182 | `0x383d3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x383d3c` | **CBRANCH** | `` | `(ram, 0x383d2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x383d3c` | **COPY** | `(unique, 0x1000082f, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 185 | `0x383d40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x383d40` | **COPY** | `(unique, 0x100002d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x383d44` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x383d44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 189 | `0x383d4c` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 190 | `0x383d54` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x383d58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x383d60` | **COPY** | `(unique, 0x100002e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 193 | `0x383d70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x383d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x383d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x383d80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002f2, 1)` | Conditional branch based on boolean condition |
| 197 | `0x383d80` | **BOOL_NEGATE** | `(unique, 0x100002f2, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 198 | `0x383d80` | **COPY** | `(unique, 0x10000861, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 199 | `0x383d80` | **COPY** | `(unique, 0x10000865, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 200 | `0x383d90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x383d94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 202 | `0x383d9c` | **COPY** | `(unique, 0x100002e4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 203 | `0x383dac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x383db0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 205 | `0x383db4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 206 | `0x383db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 207 | `0x383dbc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 208 | `0x383dbc` | **INT_AND** | `(unique, 0x2a600, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 209 | `0x383dbc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 210 | `0x383dc4` | **CBRANCH** | `` | `(ram, 0x383dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x383dc8` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x100002f6, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 212 | `0x383dc8` | **INT_AND** | `(unique, 0x100002f6, 4)` | `(register, 0x40a8, 4), (const, 0xfffff0f0, 4)` | Bitwise AND |
| 213 | `0x383dcc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x100, 4)` | Bitwise OR |
| 214 | `0x383dd0` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x2a700, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x383dd0` | **SUBPIECE** | `(unique, 0x1000022e, 2)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x383dd4` | **COPY** | `(unique, 0x10000318, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 217 | `0x383de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x383de8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 219 | `0x383df0` | **COPY** | `(unique, 0x100002e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x383df8` | **COPY** | `(unique, 0x10000851, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 221 | `0x383e00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x383e04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 223 | `0x383e0c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x1, 2)` | Bitwise OR |
| 224 | `0x383e10` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x40d8, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 225 | `0x383e14` | **BRANCH** | `` | `(ram, 0x383ee0, 1)` | Unconditional jump to target address |
| 226 | `0x383e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x383e1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 228 | `0x383e1c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x383e24` | **COPY** | `(unique, 0x100002e6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 230 | `0x383e34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x383e38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 232 | `0x383e40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x2, 2)` | Bitwise OR |
| 233 | `0x383e44` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xfffd, 2)` | Direct copy/assignment of a value |
| 234 | `0x383e48` | **BRANCH** | `` | `(ram, 0x383edc, 1)` | Unconditional jump to target address |
| 235 | `0x383e4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x383e50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 237 | `0x383e50` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x383e58` | **COPY** | `(unique, 0x100002e7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x383e60` | **COPY** | `(unique, 0x1000087d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 240 | `0x383e60` | **COPY** | `(unique, 0x1000088f, 2)` | `(register, 0x40d8, 2)` | Direct copy/assignment of a value |
| 241 | `0x383e68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x383e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 243 | `0x383e74` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x8, 2)` | Bitwise OR |
| 244 | `0x383e78` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xfff7, 2)` | Direct copy/assignment of a value |
| 245 | `0x383e7c` | **BRANCH** | `` | `(ram, 0x383edc, 1)` | Unconditional jump to target address |
| 246 | `0x383e80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x383e84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 248 | `0x383e8c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x40, 2)` | Bitwise OR |
| 249 | `0x383e90` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xffbf, 2)` | Direct copy/assignment of a value |
| 250 | `0x383e94` | **BRANCH** | `` | `(ram, 0x383edc, 1)` | Unconditional jump to target address |
| 251 | `0x383e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x383e9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 253 | `0x383ea4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x80, 2)` | Bitwise OR |
| 254 | `0x383ea8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xff7f, 2)` | Direct copy/assignment of a value |
| 255 | `0x383eac` | **BRANCH** | `` | `(ram, 0x383edc, 1)` | Unconditional jump to target address |
| 256 | `0x383eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x383eb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 258 | `0x383ebc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x100, 2)` | Bitwise OR |
| 259 | `0x383ec0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xfeff, 2)` | Direct copy/assignment of a value |
| 260 | `0x383ec4` | **BRANCH** | `` | `(ram, 0x383edc, 1)` | Unconditional jump to target address |
| 261 | `0x383ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x383ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 263 | `0x383ed4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x200, 2)` | Bitwise OR |
| 264 | `0x383ed8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xfdff, 2)` | Direct copy/assignment of a value |
| 265 | `0x383edc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x383edc` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x40d8, 2), (register, 0x4048, 2)` | Bitwise AND |
| 267 | `0x383edc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x383edc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x383ee0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x383ee0` | **COPY** | `(unique, 0x100002db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0x383ee0` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x24900, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x383ee0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x383ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 274 | `0x383ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x383ee8` | **COPY** | `(unique, 0x10000899, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 276 | `0x383ee8` | **COPY** | `(unique, 0x1000089b, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 277 | `0x383eec` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x383ef0` | **INT_NOTEQUAL** | `(unique, 0x10000801, 1)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x383ef0` | **CBRANCH** | `` | `(ram, 0x383a44, 1), (unique, 0x10000801, 1)` | Conditional branch based on boolean condition |
| 280 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007dd, 4)` | `(unique, 0x3b200, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007e1, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007e5, 2)` | `(stack, 0xffffffffffffff74, 2), (register, 0x4000, 2), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007e7, 1)` | `(unique, 0x3b200, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007e8, 4)` | `(unique, 0x10000879, 4), (unique, 0x1000087d, 4), (unique, 0x10000881...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007ec, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007f0, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007f4, 1)` | `(unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007f5, 1)` | `(unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007f6, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x28800, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x100007f8, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x10000802, 1)` | `(unique, 0x100002de, 1), (unique, 0x100002e7, 1), (unique, 0x100002df...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x10000803, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x383ef0` | **MULTIEQUAL** | `(unique, 0x10000807, 2)` | `(unique, 0x1000088d, 2), (unique, 0x1000088f, 2), (unique, 0x10000891...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x383ef8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x383efc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 296 | `0x383f04` | **COPY** | `(unique, 0x100002dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 297 | `0x383f08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x383f08` | **CBRANCH** | `` | `(ram, 0x383f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x383f0c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x20, 2)` | Bitwise OR |
| 300 | `0x383f18` | **MULTIEQUAL** | `(unique, 0x100005e9, 4)` | `(unique, 0x10000841, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x383f18` | **MULTIEQUAL** | `(unique, 0x100005ed, 1)` | `(unique, 0x100002dc, 1), (unique, 0x100002e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x383f18` | **MULTIEQUAL** | `(unique, 0x100005ee, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x383f18` | **MULTIEQUAL** | `(unique, 0x100005f2, 2)` | `(unique, 0x59b00, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x383f18` | **SUBPIECE** | `(unique, 0x100005e9, 1)` | `(unique, 0x100005e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x383f18` | **COPY** | `(unique, 0x10000841, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 306 | `0x383f18` | **COPY** | `(unique, 0x10000897, 2)` | `(unique, 0x100005f2, 2)` | Direct copy/assignment of a value |
| 307 | `0x383f20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x383f24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 309 | `0x383f2c` | **COPY** | `(unique, 0x100002dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x383f30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 311 | `0x383f30` | **CBRANCH** | `` | `(ram, 0x383fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x383f34` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x40d8, 2), (const, 0x10, 2)` | Bitwise OR |
| 313 | `0x383f40` | **MULTIEQUAL** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000845, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x383f40` | **MULTIEQUAL** | `(unique, 0x10000611, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x383f40` | **MULTIEQUAL** | `(unique, 0x10000615, 1)` | `(unique, 0x100002dd, 1), (unique, 0x100002e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x383f40` | **MULTIEQUAL** | `(unique, 0x10000616, 2)` | `(unique, 0x59b00, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x383f40` | **MULTIEQUAL** | `(unique, 0x10000618, 2)` | `(stack, 0xffffffffffffff84, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x383f40` | **SUBPIECE** | `(unique, 0x1000060d, 1)` | `(unique, 0x1000060d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x383f40` | **COPY** | `(unique, 0x10000845, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 320 | `0x383f40` | **COPY** | `(unique, 0x10000849, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 321 | `0x383f40` | **COPY** | `(unique, 0x10000869, 2)` | `(unique, 0x10000618, 2)` | Direct copy/assignment of a value |
| 322 | `0x383f48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x383f4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 324 | `0x383f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x383f58` | **COPY** | `(unique, 0x100002de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 326 | `0x383f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x383f5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x383f5c` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x383f5c` | **COPY** | `(unique, 0x1000081f, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 330 | `0x383f5c` | **COPY** | `(unique, 0x10000823, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 331 | `0x383f68` | **COPY** | `(unique, 0x10000879, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 332 | `0x383f68` | **COPY** | `(unique, 0x1000088d, 2)` | `(register, 0x40d8, 2)` | Direct copy/assignment of a value |
| 333 | `0x383f74` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x40d8, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 334 | `0x383f84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x383f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 336 | `0x383f8c` | **COPY** | `(unique, 0x100002df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 337 | `0x383f90` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x40a8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 338 | `0x383f90` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000242, 4)` | Bitwise OR |
| 339 | `0x383f90` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 340 | `0x383f90` | **INT_LEFT** | `(unique, 0x10000242, 4)` | `(unique, 0x100002ae, 4), (const, 0x4, 4)` | Left bit shift |
| 341 | `0x383f90` | **INT_AND** | `(unique, 0x1000027e, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 342 | `0x383f90` | **INT_AND** | `(unique, 0x100002ae, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 343 | `0x383f90` | **SUBPIECE** | `(unique, 0x28800, 2)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x383f98` | **COPY** | `(unique, 0x10000881, 4)` | `(unique, 0x28800, 4)` | Direct copy/assignment of a value |
| 345 | `0x383f98` | **COPY** | `(unique, 0x10000891, 2)` | `(register, 0x40d8, 2)` | Direct copy/assignment of a value |
| 346 | `0x383fa4` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x40d8, 2), (const, 0xffef, 2)` | Bitwise AND |
| 347 | `0x383fa8` | **PTRADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x383fac` | **INT_EQUAL** | `(unique, 0x100007d4, 1)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 349 | `0x383fac` | **CBRANCH** | `` | `(ram, 0x383a44, 1), (unique, 0x100007d4, 1)` | Conditional branch based on boolean condition |
| 350 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x1000079a, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007a2, 4)` | `(unique, 0x10000849, 4), (unique, 0x1000084d, 4), (unique, 0x10000851...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007a6, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007aa, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007b2, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007ba, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007c2, 4)` | `(unique, 0x10000611, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007c6, 4)` | `(unique, 0x1000060d, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007ca, 2)` | `(unique, 0x10000869, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007d5, 1)` | `(unique, 0x10000615, 1), (unique, 0x100002dd, 1), (unique, 0x100002e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007d6, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007da, 2)` | `(unique, 0x10000616, 2), (unique, 0x24900, 2), (register, 0x40d8, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x383fac` | **MULTIEQUAL** | `(unique, 0x100007dc, 1)` | `(unique, 0x1000060d, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x383fac` | **COPY** | `(unique, 0x1000083b, 2)` | `(unique, 0x100007ca, 2)` | Direct copy/assignment of a value |
| 364 | `0x383fac` | **COPY** | `(unique, 0x1000084d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 365 | `0x383fb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x383fb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 367 | `0x383fc4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000024e, 4)` | Bitwise OR |
| 368 | `0x383fc4` | **INT_LEFT** | `(unique, 0x1000024e, 4)` | `(unique, 0x100002b6, 4), (const, 0x8, 4)` | Left bit shift |
| 369 | `0x383fc4` | **INT_AND** | `(unique, 0x10000286, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 370 | `0x383fc4` | **INT_AND** | `(unique, 0x100002b6, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 371 | `0x383fc4` | **SUBPIECE** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x383fc8` | **COPY** | `(unique, 0x1000031f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 373 | `0x383fd0` | **MULTIEQUAL** | `(unique, 0x1000063f, 4)` | `(unique, 0x28700, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x383fd0` | **COPY** | `(unique, 0x1000064c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 375 | `0x383fd0` | **MULTIEQUAL** | `(unique, 0x1000064d, 1)` | `(unique, 0x10000319, 1), (unique, 0x10000318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x383fd0` | **MULTIEQUAL** | `(unique, 0x1000064e, 1)` | `(unique, 0x1000031f, 1), (unique, 0x10000320, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x383fd0` | **MULTIEQUAL** | `(unique, 0x1000064f, 2)` | `(unique, 0x28700, 2), (unique, 0x1000022e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x383fd0` | **COPY** | `(unique, 0x10000889, 4)` | `(unique, 0x1000063f, 4)` | Direct copy/assignment of a value |
| 379 | `0x383fd0` | **COPY** | `(unique, 0x10000895, 2)` | `(register, 0x40d8, 2)` | Direct copy/assignment of a value |
| 380 | `0x383fd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x383fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 382 | `0x383fe0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x383fe0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 384 | `0x383fe4` | **BRANCH** | `` | `(ram, 0x383ff4, 1)` | Unconditional jump to target address |
| 385 | `0x383fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x383fec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 387 | `0x383ff0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x383ff0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 389 | `0x383ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (register, 0x4000, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x383ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x383ff4` | **COPY** | `(unique, 0x100002d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x383ff4` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (unique, 0x59b00, 2), (register, 0x40d8, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x383ffc` | **COPY** | `(unique, 0x1000085d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 394 | `0x384000` | **CBRANCH** | `` | `(ram, 0x3840b4, 1), (unique, 0x100002d6, 1)` | Conditional branch based on boolean condition |
| 395 | `0x384000` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000079a, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x384000` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100007a2, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x384000` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100007a6, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100007aa, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007b2, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100007ba, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x384000` | **MULTIEQUAL** | `(unique, 0x100002d6, 1)` | `(unique, 0x100007d5, 1), (unique, 0x10000802, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100007d6, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x384000` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(unique, 0x100007da, 2), (unique, 0x10000807, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x384000` | **MULTIEQUAL** | `(unique, 0x10000316, 1)` | `(unique, 0x10000319, 1), (unique, 0x100007f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x384000` | **MULTIEQUAL** | `(unique, 0x1000031c, 1)` | `(unique, 0x10000320, 1), (unique, 0x100007f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x384000` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x100007f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x384000` | **MULTIEQUAL** | `(unique, 0x1000083f, 2)` | `(unique, 0x1000083b, 2), (unique, 0x1000089d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (unique, 0x100007e5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x100007e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x384000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x100007dc, 1), (unique, 0x100007f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x384000` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(unique, 0x1000083f, 2)` | Direct copy/assignment of a value |
| 414 | `0x38400c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 415 | `0x38400c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 416 | `0x38400c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x38400c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100003fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x384010` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 419 | `0x384010` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x384010` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x384014` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x384018` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49100, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 423 | `0x38401c` | **CBRANCH** | `` | `(ram, 0x38407c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 424 | `0x384020` | **INT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 425 | `0x384024` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002c6, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x384028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 427 | `0x38402c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x49100, 4)` | Integer inequality comparison (!=) |
| 428 | `0x384030` | **CBRANCH** | `` | `(ram, 0x38407c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x384038` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Integer multiplication |
| 430 | `0x384038` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x38403c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 432 | `0x384040` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x384040` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x384040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x384048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 436 | `0x384048` | **CBRANCH** | `` | `(ram, 0x38406c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 437 | `0x384050` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Integer multiplication |
| 438 | `0x38405c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 439 | `0x384064` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 440 | `0x384068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 441 | `0x384068` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 442 | `0x38406c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x384070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 444 | `0x384070` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x384070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x384078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 447 | `0x384078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x384078` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x38407c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x38407c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x38407c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x38407c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x384098` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x38409c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000466, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 455 | `0x38409c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3840a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 457 | `0x3840a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 458 | `0x3840a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3840a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3840a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 461 | `0x3840a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3840a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff84, 2)` | Store value to memory address |
| 463 | `0x3840a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3840ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff74, 2)` | Store value to memory address |
| 465 | `0x3840ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3840b0` | **BRANCH** | `` | `(ram, 0x3841d8, 1)` | Unconditional jump to target address |
| 467 | `0x3840b8` | **CBRANCH** | `` | `(ram, 0x3840cc, 1), (unique, 0x10000317, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3840b8` | **BOOL_NEGATE** | `(unique, 0x10000317, 1)` | `(unique, 0x10000316, 1)` | Boolean NOT (logical negation) |
| 469 | `0x3840d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Bitwise AND |
| 470 | `0x3840d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x3840d8` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3840d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x3840e0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 474 | `0x3840e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 475 | `0x3840e4` | **PTRADD** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x3840e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3840e8` | **INT_AND** | `(unique, 0x10000334, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 478 | `0x3840e8` | **INT_AND** | `(unique, 0x10000332, 2)` | `(register, 0x40a8, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 479 | `0x3840e8` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x10000332, 2), (unique, 0x10000334, 2)` | Bitwise OR |
| 480 | `0x3840f0` | **CBRANCH** | `` | `(ram, 0x38410c, 1), (unique, 0x10000651, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3840f0` | **BOOL_NEGATE** | `(unique, 0x10000651, 1)` | `(unique, 0x1000031c, 1)` | Boolean NOT (logical negation) |
| 482 | `0x3840f0` | **MULTIEQUAL** | `(unique, 0x10000652, 2)` | `(unique, 0x2a700, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3840f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x3840f4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x3840f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x3840f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Bitwise AND |
| 487 | `0x384100` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x384104` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 489 | `0x384104` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x384104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d6, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x384108` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x1000032a, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 492 | `0x384108` | **INT_AND** | `(unique, 0x1000032a, 2)` | `(unique, 0x10000652, 2), (const, 0xff, 2)` | Bitwise AND |
| 493 | `0x384108` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100002be, 2), (const, 0x8, 2)` | Left bit shift |
| 494 | `0x384108` | **INT_AND** | `(unique, 0x100002be, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 495 | `0x38410c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x28700, 2), (unique, 0x10000652, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x384110` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 497 | `0x384110` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 498 | `0x384110` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x384110` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100004e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x384114` | **INT_AND** | `(unique, 0x10000322, 2)` | `(register, 0x40a8, 2), (const, 0xf0ff, 2)` | Bitwise AND |
| 501 | `0x384118` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x10000322, 2), (const, 0x100, 2)` | Bitwise OR |
| 502 | `0x38411c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 503 | `0x38411c` | **INT_AND** | `(unique, 0x7e200, 2)` | `(register, 0x40d8, 2), (const, 0x10, 2)` | Bitwise AND |
| 504 | `0x384120` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8)` | Load value from memory address |
| 505 | `0x384120` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x384120` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x384124` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x384124` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000837, 2), (unique, 0x10000839, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x384124` | **COPY** | `(unique, 0x10000837, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 510 | `0x384124` | **COPY** | `(unique, 0x10000839, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 511 | `0x384128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 512 | `0x38412c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49100, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 513 | `0x384130` | **CBRANCH** | `` | `(ram, 0x384190, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 514 | `0x384134` | **INT_MULT** | `(unique, 0x100002ce, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 515 | `0x384138` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002ce, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x38413c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 517 | `0x384140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x49100, 4)` | Integer inequality comparison (!=) |
| 518 | `0x384144` | **CBRANCH** | `` | `(ram, 0x384190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x38414c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x100002c2, 4)` | Zero-extend integer to a larger bit-width |
| 520 | `0x38414c` | **INT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Integer multiplication |
| 521 | `0x384150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 522 | `0x384154` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x384154` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x384154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x38415c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 526 | `0x38415c` | **CBRANCH** | `` | `(ram, 0x384180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 527 | `0x384164` | **INT_MULT** | `(unique, 0x1000026e, 8)` | `(register, 0x40c8, 8), (const, 0x1f, 8)` | Integer multiplication |
| 528 | `0x384170` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 529 | `0x384178` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 530 | `0x38417c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 531 | `0x38417c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 532 | `0x384180` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x384184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 534 | `0x384184` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x384184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000516, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x38418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 537 | `0x38418c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x38418c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x384190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x384190` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x384190` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x384190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3841ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x3841b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 545 | `0x3841b0` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3841b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 547 | `0x3841b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3841b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 549 | `0x3841b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3841b8` | **CAST** | `(unique, 0x100008a8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 551 | `0x3841bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2)` | Store value to memory address |
| 552 | `0x3841bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x3841c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 554 | `0x3841c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x3841c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x3841c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff70, 1)` | Store value to memory address |
| 557 | `0x3841c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x3841c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6c, 1)` | Store value to memory address |
| 559 | `0x3841c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x3841cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 561 | `0x3841cc` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x10000817, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x3841cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x3841cc` | **INT_RIGHT** | `(unique, 0x10000817, 8)` | `(unique, 0x100008b0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 564 | `0x3841cc` | **CAST** | `(unique, 0x100008b0, 8)` | `(stack, 0xffffffffffffff60, 8)` | Type cast without changing bit representation |
| 565 | `0x3841d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 566 | `0x3841d0` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x3841d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x3841d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 569 | `0x3841d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3841d4` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x3841d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 572 | `0x3841d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3841dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x3841e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 575 | `0x384200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6067 | 6106 | 39 |
| line | (unique, 0x23700, 8) | ? | — | 117 | 6121 | 6004 |
| line | (unique, 0x100005a7, 8) | ? | — | 146 | 6319 | 6173 |
| line | (unique, 0x100007cc, 8) | ? | — | 1262 | 3860 | 2598 |
| line | (unique, 0x100007f9, 8) | ? | — | 1347 | 3860 | 2513 |
| line | (unique, 0x10000827, 8) | ? | — | 3865 | 6319 | 2454 |
| line | (unique, 0x1000082f, 8) | ? | — | 3865 | 6320 | 2455 |
| line | (register, 0x4008, 8) | ? | — | 3860 | 3860 | 0 |
| line | (register, 0x40d0, 8) | ? | — | 1542 | 3865 | 2323 |
| line | (register, 0x40d0, 8) | ? | — | 100 | 6121 | 6021 |
| hashName | (register, 0x4010, 1) | ? | — | — | — | — |
| puVar19 | (register, 0x40b0, 8) | ? | — | 380 | 3826 | 3446 |
| puVar19 | (register, 0x40b0, 8) | ? | — | 242 | 6184 | 5942 |
| puVar19 | (register, 0x40b0, 8) | ? | — | 457 | 6190 | 5733 |
| pcVar20 | (unique, 0x1000079a, 8) | ? | — | 3837 | 6271 | 2434 |
| pcVar20 | (register, 0x4000, 8) | ? | — | 1531 | 6271 | 4740 |
| pcVar20 | (register, 0x40b8, 8) | ? | — | 582 | 3838 | 3256 |
| pcVar20 | (register, 0x40b8, 8) | ? | — | 1509 | 6271 | 4762 |
| pcVar20 | (register, 0x40b8, 8) | ? | — | 51 | 3837 | 3786 |
| uVar21 | (unique, 0x24900, 2) | ? | — | 5985 | 6284 | 299 |
| uVar21 | (unique, 0x24900, 2) | ? | — | 5983 | 6301 | 318 |
| uVar21 | (unique, 0x59b00, 2) | ? | — | 5986 | 6151 | 165 |
| uVar21 | (unique, 0x59b00, 2) | ? | — | 5984 | 6140 | 156 |
| uVar21 | (unique, 0x59b00, 2) | ? | — | 5987 | 5988 | 1 |
| uVar21 | (unique, 0x100005f2, 2) | ? | — | 6140 | 6354 | 214 |
| uVar21 | (unique, 0x10000616, 2) | ? | — | 6151 | 6284 | 133 |
| uVar21 | (unique, 0x100007da, 2) | ? | — | 5961 | 6284 | 323 |
| uVar21 | (unique, 0x10000807, 2) | ? | — | 5961 | 6301 | 340 |
| uVar21 | (unique, 0x1000088d, 2) | ? | — | 6301 | 6349 | 48 |
| uVar21 | (unique, 0x1000088f, 2) | ? | — | 6301 | 6350 | 49 |
| uVar21 | (unique, 0x10000891, 2) | ? | — | 6301 | 6351 | 50 |
| uVar21 | (unique, 0x10000893, 2) | ? | — | 6301 | 6352 | 51 |
| uVar21 | (unique, 0x10000895, 2) | ? | — | 6301 | 6353 | 52 |
| uVar21 | (unique, 0x10000897, 2) | ? | — | 6301 | 6354 | 53 |
| uVar21 | (unique, 0x10000899, 2) | ? | — | 6301 | 6355 | 54 |
| uVar21 | (unique, 0x1000089b, 2) | ? | — | 6301 | 6356 | 55 |
| uVar21 | (register, 0x40d8, 2) | ? | — | 5987 | 6284 | 297 |
| uVar21 | (register, 0x40d8, 2) | ? | — | 5965 | 6353 | 388 |
| uVar21 | (register, 0x40d8, 2) | ? | — | 5989 | 5990 | 1 |
| uVar21 | (register, 0x40d8, 2) | ? | — | 590 | 5962 | 5372 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 250 | 4151 | 3901 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 277 | 333 | 56 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 1569 | 6273 | 4704 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 1557 | 3996 | 2439 |
| uVar22 | (unique, 0x100007a6, 4) | ? | — | 3906 | 6273 | 2367 |
| uVar22 | (register, 0x4040, 4) | ? | — | 3996 | 4143 | 147 |
| uVar22 | (register, 0x4040, 4) | ? | — | 1565 | 3995 | 2430 |
| uVar22 | (register, 0x4040, 4) | ? | — | 3994 | 3996 | 2 |
| uVar22 | (register, 0x40e0, 4) | ? | — | 584 | 3907 | 3323 |
| uVar22 | (register, 0x40e0, 4) | ? | — | 3906 | 6273 | 2367 |
| uVar22 | (register, 0x40e0, 4) | ? | — | 3905 | 3906 | 1 |
| uVar17 | (unique, 0x28700, 2) | ? | — | 637 | 6014 | 5377 |
| uVar17 | (unique, 0x28700, 2) | ? | — | 6030 | 6171 | 141 |
| uVar17 | (unique, 0x28800, 2) | ? | — | 6031 | 6295 | 264 |
| uVar17 | (unique, 0x2a700, 2) | ? | — | 662 | 6173 | 5511 |
| uVar17 | (unique, 0x3b200, 2) | ? | — | 587 | 5960 | 5373 |
| uVar17 | (unique, 0x1000022e, 2) | ? | — | 6032 | 6171 | 139 |
| uVar17 | (unique, 0x1000064f, 2) | ? | — | 6171 | 6295 | 124 |
| uVar17 | (unique, 0x10000652, 2) | ? | — | 4140 | 6173 | 2033 |
| uVar17 | (unique, 0x100007f6, 2) | ? | — | 6033 | 6295 | 262 |
| uVar17 | (unique, 0x10000837, 2) | ? | — | 5960 | 6321 | 361 |
| uVar17 | (unique, 0x10000839, 2) | ? | — | 5960 | 6322 | 362 |
| uVar17 | (register, 0x40a8, 2) | ? | — | 459 | 6321 | 5862 |
| uVar17 | (register, 0x40a8, 2) | ? | — | 661 | 6173 | 5512 |
| uVar17 | (register, 0x40a8, 2) | ? | — | 6029 | 6295 | 266 |
| local_a8 | (unique, 0x100007aa, 8) | ? | — | 4213 | 6274 | 2061 |
| local_a8 | (register, 0x4000, 8) | ? | — | 4212 | 6358 | 2146 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 94 | 4213 | 4119 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4212 | 6274 | 2062 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4212 | 6274 | 2062 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 608 | 4214 | 3606 |
| uVar18 | (unique, 0x28800, 4) | ? | — | 1175 | 6346 | 5171 |
| uVar18 | (unique, 0x49100, 4) | ? | — | 245 | 285 | 40 |
| uVar18 | (unique, 0x49100, 4) | ? | — | 471 | 515 | 44 |
| uVar18 | (unique, 0x100007e8, 4) | ? | — | 4014 | 6290 | 2276 |
| uVar18 | (unique, 0x10000879, 4) | ? | — | 6290 | 6344 | 54 |
| uVar18 | (unique, 0x1000087d, 4) | ? | — | 6290 | 6345 | 55 |
| uVar18 | (unique, 0x10000881, 4) | ? | — | 6290 | 6346 | 56 |
| uVar18 | (unique, 0x10000885, 4) | ? | — | 6290 | 6347 | 57 |
| uVar18 | (unique, 0x10000889, 4) | ? | — | 6290 | 6348 | 58 |
| uVar18 | (register, 0x40a8, 4) | ? | — | 1173 | 6347 | 5174 |
| uVar18 | (register, 0x40a8, 4) | ? | — | 4014 | 4022 | 8 |
| __src | (register, 0x40a8, 8) | ? | — | 304 | 323 | 19 |
| __src_00 | (register, 0x40a8, 8) | ? | — | 528 | 540 | 12 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5974 | 5975 | 1 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5982 | 6 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5981 | 5 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5980 | 4 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5979 | 3 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5978 | 2 |
| uVar13 | (unique, 0x59b00, 2) | ? | — | 5976 | 5977 | 1 |
| uVar13 | (register, 0x4040, 2) | ? | — | 5974 | 6355 | 381 |
| uVar13 | (register, 0x4040, 2) | ? | — | 5974 | 5976 | 2 |
| local_94 | (unique, 0x3b200, 4) | ? | — | 2014 | 6286 | 4272 |
| local_94 | (unique, 0x100007dd, 4) | ? | — | 4429 | 6286 | 1857 |
| local_94 | (unique, 0x1000081f, 4) | ? | — | 2014 | 6317 | 4303 |
| local_94 | (unique, 0x10000823, 4) | ? | — | 2014 | 6318 | 4304 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 60 | 4429 | 4369 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4429 | 6317 | 1888 |
| uVar14 | (unique, 0x24300, 2) | ? | — | 5964 | 5965 | 1 |
| uVar14 | (unique, 0x24900, 2) | ? | — | 5964 | 5966 | 2 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5964 | 6356 | 392 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5966 | 5967 | 1 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5973 | 6 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5972 | 5 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5971 | 4 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5970 | 3 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5969 | 2 |
| uVar14 | (register, 0x4048, 2) | ? | — | 5967 | 5968 | 1 |
| local_a0 | (unique, 0x100007b2, 8) | ? | — | 4289 | 6275 | 1986 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 96 | 4289 | 4193 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4226 | 6275 | 2049 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4229 | 4288 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4227 | 4288 | 61 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4288 | 6275 | 1987 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2078 | 6361 | 4283 |
| uVar15 | (unique, 0x100007a2, 4) | ? | — | 3902 | 6272 | 2370 |
| uVar15 | (unique, 0x10000849, 4) | ? | — | 6272 | 6328 | 56 |
| uVar15 | (unique, 0x1000084d, 4) | ? | — | 6272 | 6329 | 57 |
| uVar15 | (unique, 0x10000851, 4) | ? | — | 6272 | 6330 | 58 |
| uVar15 | (unique, 0x10000855, 4) | ? | — | 6272 | 6331 | 59 |
| uVar15 | (unique, 0x10000859, 4) | ? | — | 6272 | 6332 | 60 |
| uVar15 | (unique, 0x1000085d, 4) | ? | — | 6272 | 6333 | 61 |
| uVar15 | (unique, 0x10000861, 4) | ? | — | 6272 | 6334 | 62 |
| uVar15 | (unique, 0x10000865, 4) | ? | — | 6272 | 6335 | 63 |
| uVar15 | (register, 0x4098, 4) | ? | — | 611 | 3903 | 3292 |
| uVar15 | (register, 0x4098, 4) | ? | — | 3902 | 6334 | 2432 |
| uVar15 | (register, 0x4098, 4) | ? | — | 3901 | 3902 | 1 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1553 | 3345 | 1792 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1540 | 3345 | 1805 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1553 | 3345 | 1792 |
| uVar16 | (register, 0x4098, 8) | ? | — | 3795 | 6079 | 2284 |
| uVar16 | (register, 0x4098, 8) | ? | — | 3794 | 3795 | 1 |
| uVar16 | (register, 0x4098, 8) | ? | — | 243 | 3795 | 3552 |
| uVar16 | (register, 0x4098, 8) | ? | — | 326 | 3794 | 3468 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 3849 | 6108 | 2259 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 3848 | 3849 | 1 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 458 | 4123 | 3665 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 543 | 3848 | 3305 |
| local_7c | (unique, 0x10000611, 4) | ? | — | 6149 | 6277 | 128 |
| local_7c | (unique, 0x100007c2, 4) | ? | — | 4647 | 6277 | 1630 |
| local_7c | (register, 0x4000, 4) | ? | — | 702 | 6149 | 5447 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 98 | 4647 | 4549 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4647 | 6277 | 1630 |
| pcVar9 | (unique, 0x1000059f, 8) | ? | — | 1262 | 6120 | 4858 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 1590 | 6120 | 4530 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 128 | 6120 | 5992 |
| local_78 | (unique, 0x100007d6, 4) | ? | — | 5825 | 6283 | 458 |
| local_78 | (register, 0x4000, 4) | ? | — | 724 | 6283 | 5559 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5825 | 5887 | 62 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5825 | 6283 | 458 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 371 | 5827 | 5456 |
| sVar10 | (register, 0x4000, 8) | ? | — | 1535 | 2781 | 1246 |
| local_90 | (unique, 0x100005e9, 4) | ? | — | 6137 | 6292 | 155 |
| local_90 | (unique, 0x1000060d, 4) | ? | — | 6148 | 6278 | 130 |
| local_90 | (unique, 0x100007c6, 4) | ? | — | 5894 | 6278 | 384 |
| local_90 | (unique, 0x100007f0, 4) | ? | — | 5894 | 6292 | 398 |
| local_90 | (unique, 0x10000841, 4) | ? | — | 6137 | 6326 | 189 |
| local_90 | (unique, 0x10000845, 4) | ? | — | 6148 | 6327 | 179 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5894 | 5938 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5894 | 6292 | 398 |
| pTVar11 | (register, 0x4000, 8) | ? | — | 302 | 330 | 28 |
| pTVar11 | (register, 0x4040, 8) | ? | — | 6079 | 6085 | 6 |
| pTVar12 | (unique, 0x24100, 8) | ? | — | 6108 | 6118 | 10 |
| pTVar12 | (register, 0x4000, 8) | ? | — | 526 | 547 | 21 |
| iVar5 | (register, 0x4000, 4) | ? | — | 146 | 147 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 190 | 191 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 206 | 207 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 821 | 822 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 837 | 838 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 851 | 852 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1334 | 4030 | 2696 |
| iVar5 | (register, 0x4000, 4) | ? | — | 4030 | 4031 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1437 | 4030 | 2593 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1319 | 4031 | 2712 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1362 | 4031 | 2669 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1377 | 4031 | 2654 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1392 | 4031 | 2639 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1407 | 4031 | 2624 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1422 | 4031 | 2609 |
| iVar5 | (register, 0x4000, 4) | ? | — | 865 | 866 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 879 | 880 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 893 | 894 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 909 | 910 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 925 | 926 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 941 | 942 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 955 | 956 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1277 | 6326 | 5049 |
| iVar5 | (register, 0x4000, 4) | ? | — | 969 | 970 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1235 | 6327 | 5092 |
| iVar5 | (register, 0x4000, 4) | ? | — | 983 | 984 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1195 | 6318 | 5123 |
| iVar5 | (register, 0x4000, 4) | ? | — | 997 | 998 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1011 | 1012 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1027 | 1028 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1104 | 4229 | 3125 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1043 | 1044 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1093 | 4227 | 3134 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1057 | 1058 | 1 |
| local_68 | (unique, 0x100007ba, 8) | ? | — | 4869 | 6276 | 1407 |
| local_68 | (register, 0x4000, 8) | ? | — | 790 | 6276 | 5486 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 88 | 4869 | 4781 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4869 | 6276 | 1407 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 363 | 4870 | 4507 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1453 | 1469 | 16 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 480 | 4153 | 3673 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 507 | 4150 | 3643 |
| uVar7 | (unique, 0x28700, 4) | ? | — | 1134 | 6165 | 5031 |
| uVar7 | (unique, 0x2a700, 4) | ? | — | 1472 | 4025 | 2553 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 1480 | 4025 | 2545 |
| uVar7 | (unique, 0x1000022e, 4) | ? | — | 4025 | 6165 | 2140 |
| uVar7 | (unique, 0x1000063f, 4) | ? | — | 6165 | 6348 | 183 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1157 | 4145 | 2988 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1116 | 4147 | 3031 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1503 | 6335 | 4832 |
| local_6c | (unique, 0x10000803, 4) | ? | — | 5759 | 6300 | 541 |
| local_6c | (register, 0x4000, 4) | ? | — | 768 | 6300 | 5532 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5759 | 5823 | 64 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5759 | 6300 | 541 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 367 | 5761 | 5394 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 124 | 133 | 9 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 807 | 808 | 1 |
| bVar1 | (unique, 0x10000316, 1) | ? | — | 5991 | 5993 | 2 |
| bVar1 | (unique, 0x10000318, 1) | ? | — | 5994 | 6169 | 175 |
| bVar1 | (unique, 0x10000319, 1) | ? | — | 5991 | 6293 | 302 |
| bVar1 | (unique, 0x1000031b, 1) | ? | — | 5995 | 5997 | 2 |
| bVar1 | (unique, 0x1000064d, 1) | ? | — | 6169 | 6293 | 124 |
| bVar1 | (unique, 0x100007f4, 1) | ? | — | 5991 | 6293 | 302 |
| bVar2 | (unique, 0x1000031c, 1) | ? | — | 5998 | 6002 | 4 |
| bVar2 | (unique, 0x1000031f, 1) | ? | — | 6004 | 6170 | 166 |
| bVar2 | (unique, 0x10000320, 1) | ? | — | 5998 | 6294 | 296 |
| bVar2 | (unique, 0x10000321, 1) | ? | — | 6005 | 6006 | 1 |
| bVar2 | (unique, 0x1000064e, 1) | ? | — | 6170 | 6294 | 124 |
| bVar2 | (unique, 0x100007f5, 1) | ? | — | 5998 | 6294 | 296 |
| uVar3 | (unique, 0x100007ca, 2) | ? | — | 6279 | 6323 | 44 |
| uVar3 | (unique, 0x1000083b, 2) | ? | — | 6036 | 6323 | 287 |
| uVar3 | (unique, 0x1000083f, 2) | ? | — | 6036 | 6325 | 289 |
| uVar3 | (unique, 0x10000869, 2) | ? | — | 6279 | 6336 | 57 |
| uVar3 | (unique, 0x1000089d, 2) | ? | — | 6036 | 6357 | 321 |
| bVar4 | (unique, 0x100002d3, 1) | ? | — | 141 | 5721 | 5580 |
| bVar4 | (unique, 0x100002d5, 1) | ? | — | 5723 | 6282 | 559 |
| bVar4 | (unique, 0x100002d6, 1) | ? | — | 237 | 5724 | 5487 |
| bVar4 | (unique, 0x100002d8, 1) | ? | — | 5726 | 6282 | 556 |
| bVar4 | (unique, 0x100002db, 1) | ? | — | 5729 | 6299 | 570 |
| bVar4 | (unique, 0x100002dc, 1) | ? | — | 5730 | 6299 | 569 |
| bVar4 | (unique, 0x100002dd, 1) | ? | — | 5731 | 6282 | 551 |
| bVar4 | (unique, 0x100002de, 1) | ? | — | 5732 | 6299 | 567 |
| bVar4 | (unique, 0x100002df, 1) | ? | — | 5733 | 6299 | 566 |
| bVar4 | (unique, 0x100002e2, 1) | ? | — | 5736 | 6282 | 546 |
| bVar4 | (unique, 0x100002e3, 1) | ? | — | 5737 | 6299 | 562 |
| bVar4 | (unique, 0x100002e4, 1) | ? | — | 5738 | 6138 | 400 |
| bVar4 | (unique, 0x100002e5, 1) | ? | — | 5739 | 6282 | 543 |
| bVar4 | (unique, 0x100002e6, 1) | ? | — | 5740 | 6150 | 410 |
| bVar4 | (unique, 0x100002e7, 1) | ? | — | 5741 | 6299 | 558 |
| bVar4 | (unique, 0x100002e8, 1) | ? | — | 5742 | 6299 | 557 |
| bVar4 | (unique, 0x100002e9, 1) | ? | — | 5721 | 5743 | 22 |
| bVar4 | (unique, 0x100005ed, 1) | ? | — | 6138 | 6299 | 161 |
| bVar4 | (unique, 0x10000615, 1) | ? | — | 6150 | 6282 | 132 |
| bVar4 | (unique, 0x1000064c, 1) | ? | — | 6168 | 6299 | 131 |
| bVar4 | (unique, 0x100007d5, 1) | ? | — | 5721 | 6282 | 561 |
| bVar4 | (unique, 0x10000802, 1) | ? | — | 5721 | 6299 | 578 |
| bVar4 | (register, 0x108, 1) | ? | — | 1509 | 6282 | 4773 |
| uStack_74 | (unique, 0x100005ee, 4) | ? | — | 6139 | 6291 | 152 |
| uStack_74 | (unique, 0x100007ec, 4) | ? | — | 5826 | 6291 | 465 |
| uStack_74 | (register, 0x4000, 4) | ? | — | 746 | 6139 | 5393 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5826 | 5888 | 62 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5826 | 6291 | 465 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 369 | 5828 | 5459 |
| iStack_8c | (unique, 0x100007e1, 4) | ? | — | 5895 | 6287 | 392 |
| iStack_8c | (register, 0x4000, 4) | ? | — | 680 | 6287 | 5607 |
| iStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5895 | 5939 | 44 |
| iStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5895 | 6287 | 392 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |
| line | char * | 9 |
| hashName | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| line | (unique, 0x100005a7, 8) | 0x383a8c | CALL@0x383aa4, PTRADD@0x383cf0, CALL@0x383abc, CALL@0x383ad4, PTRADD@0x383d90, CALL@0x3... |
| line | (register, 0x40d0, 8) | 0x383d2c | PTRADD@0x383d2c, LOAD@0x383d2c |
| line | (register, 0x40d0, 8) | 0x383a44 | LOAD@0x383a44, CALL@0x383a84, PTRADD@0x383a50, MULTIEQUAL@0x383a8c |
| puVar19 | (register, 0x40b0, 8) | 0x3841d8 | LOAD@0x3841d8, STORE@0x3841e0 |
| pcVar20 | (unique, 0x1000079a, 8) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| pcVar20 | (register, 0x40b8, 8) | 0x384000 | STORE@0x3841b0 |
| pcVar20 | (register, 0x40b8, 8) | 0x383a44 | MULTIEQUAL@0x383a44, INT_EQUAL@0x383d78, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MULT... |
| uVar21 | (unique, 0x100005f2, 2) | 0x383f18 | COPY@0x383f18 |
| uVar21 | (unique, 0x10000616, 2) | 0x383f40 | MULTIEQUAL@0x383fac |
| uVar21 | (unique, 0x100007da, 2) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uVar21 | (unique, 0x10000807, 2) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uVar21 | (register, 0x40d8, 2) | 0x383ff4 | MULTIEQUAL@0x383fac |
| uVar21 | (register, 0x40d8, 2) | 0x383a44 | COPY@0x383e60, COPY@0x383b2c, INT_OR@0x383e0c, INT_AND@0x383e10, INT_OR@0x383e40, INT_O... |
| uVar21 | (register, 0x40d8, 2) | 0x384000 | INT_AND@0x38411c, STORE@0x3841bc |
| uVar22 | (unique, 0x100007a6, 4) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uVar22 | (register, 0x4040, 4) | 0x383d2c | INT_MULT@0x383d30 |
| uVar22 | (register, 0x4040, 4) | 0x383d40 | INT_RIGHT@0x383d44, INT_ADD@0x383d44 |
| uVar22 | (register, 0x40e0, 4) | 0x384000 | STORE@0x3841b4 |
| uVar22 | (register, 0x40e0, 4) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MUL... |
| uVar17 | (unique, 0x3b200, 2) | 0x384124 | STORE@0x3841b8 |
| uVar17 | (unique, 0x1000064f, 2) | 0x383fd0 | MULTIEQUAL@0x383ef0 |
| uVar17 | (unique, 0x10000652, 2) | 0x3840f0 | INT_AND@0x384108, MULTIEQUAL@0x38410c |
| uVar17 | (unique, 0x100007f6, 2) | 0x383ef0 | MULTIEQUAL@0x384000 |
| uVar17 | (register, 0x40a8, 2) | 0x38410c | INT_AND@0x384114, COPY@0x384124 |
| uVar17 | (register, 0x40a8, 2) | 0x384000 | INT_AND@0x3840e8, MULTIEQUAL@0x3840f0 |
| local_a8 | (unique, 0x100007aa, 8) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383ff4, MULTIEQUAL@0x383ff4, MULTIEQUAL@0x383ff4, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x383ff4 | MULTIEQUAL@0x383fac |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x384000 | STORE@0x3841d4 |
| uVar18 | (unique, 0x100007e8, 4) | 0x383ef0 | MULTIEQUAL@0x383a44 |
| uVar18 | (register, 0x40a8, 4) | 0x383a44 | MULTIEQUAL@0x383a44, SUBPIECE@0x383a44, COPY@0x383e60, COPY@0x383b2c, INT_AND@0x383dbc,... |
| uVar13 | (register, 0x4040, 2) | 0x383ee0 | COPY@0x383ee8 |
| uVar13 | (register, 0x4040, 2) | 0x383edc | MULTIEQUAL@0x383ee0 |
| local_94 | (unique, 0x3b200, 4) | 0x383f5c | SUBPIECE@0x383f5c, MULTIEQUAL@0x383ef0 |
| local_94 | (unique, 0x100007dd, 4) | 0x383ef0 | MULTIEQUAL@0x383a44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x383a44 | MULTIEQUAL@0x383a44, SUBPIECE@0x383a44, COPY@0x383f5c, MULTIEQUAL@0x383ef0, MULTIEQUAL@... |
| uVar14 | (register, 0x4048, 2) | 0x383ee0 | COPY@0x383ee8 |
| uVar14 | (register, 0x4048, 2) | 0x383edc | INT_AND@0x383edc |
| local_a0 | (unique, 0x100007b2, 8) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x383a44 | MULTIEQUAL@0x383a44, SUBPIECE@0x383fe0, SUBPIECE@0x383ff0, MULTIEQUAL@0x383ff4, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x383ff4 | MULTIEQUAL@0x383fac |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x384000 | CAST@0x3841cc, SUBPIECE@0x3841d0 |
| uVar15 | (unique, 0x100007a2, 4) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uVar15 | (register, 0x4098, 4) | 0x384000 | INT_AND@0x3840d0, INT_AND@0x3840f8, SUBPIECE@0x3841c0 |
| uVar15 | (register, 0x4098, 4) | 0x383a44 | MULTIEQUAL@0x383a44, COPY@0x383d04, COPY@0x383df8, COPY@0x383f40, COPY@0x383fac, COPY@0... |
| uVar16 | (register, 0x4048, 8) | 0x383d2c | INT_SUB@0x383d34 |
| uVar16 | (register, 0x4098, 8) | 0x38407c | PTRADD@0x384098 |
| uVar16 | (register, 0x4098, 8) | 0x38406c | MULTIEQUAL@0x38407c |
| uVar16 | (register, 0x40c8, 8) | 0x384190 | PTRADD@0x3841ac |
| uVar16 | (register, 0x40c8, 8) | 0x384180 | MULTIEQUAL@0x384190 |
| local_7c | (unique, 0x10000611, 4) | 0x383f40 | MULTIEQUAL@0x383fac |
| local_7c | (unique, 0x100007c2, 4) | 0x383fac | MULTIEQUAL@0x383a44 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x383a44 | MULTIEQUAL@0x383a44, SUBPIECE@0x383a44, MULTIEQUAL@0x383f40, MULTIEQUAL@0x383fac, MULTI... |
| pcVar9 | (unique, 0x1000059f, 8) | 0x383a8c | INT_NOTEQUAL@0x383a8c, STORE@0x383a90, INT_NOTEQUAL@0x383ef0, PTRADD@0x383eec, INT_EQUA... |
| local_78 | (unique, 0x100007d6, 4) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MUL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x384000 | STORE@0x3840a4 |
| local_90 | (unique, 0x100005e9, 4) | 0x383f18 | SUBPIECE@0x383f18, MULTIEQUAL@0x383ef0 |
| local_90 | (unique, 0x1000060d, 4) | 0x383f40 | SUBPIECE@0x383f40, MULTIEQUAL@0x383fac |
| local_90 | (unique, 0x100007c6, 4) | 0x383fac | MULTIEQUAL@0x383a44 |
| local_90 | (unique, 0x100007f0, 4) | 0x383ef0 | MULTIEQUAL@0x383a44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x383a44 | SUBPIECE@0x383a44, MULTIEQUAL@0x383f18, MULTIEQUAL@0x383f40, MULTIEQUAL@0x383ef0, MULTI... |
| iVar5 | (register, 0x4000, 4) | 0x383ee0 | INT_EQUAL@0x383ee4 |
| iVar5 | (register, 0x4000, 4) | 0x383edc | MULTIEQUAL@0x383ee0 |
| local_68 | (unique, 0x100007ba, 8) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MULTIEQUAL@0x383fac, MUL... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384000 | STORE@0x38409c |
| uVar7 | (unique, 0x1000022e, 4) | 0x383dd0 | SUBPIECE@0x383dd0, MULTIEQUAL@0x383fd0 |
| uVar7 | (unique, 0x1000063f, 4) | 0x383fd0 | COPY@0x383fd0 |
| local_6c | (unique, 0x10000803, 4) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MUL... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x384000 | STORE@0x3840a0 |
| bVar1 | (unique, 0x10000316, 1) | 0x384000 | BOOL_NEGATE@0x3840b8 |
| bVar1 | (unique, 0x10000319, 1) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383fd0, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MUL... |
| bVar1 | (unique, 0x1000064d, 1) | 0x383fd0 | MULTIEQUAL@0x383ef0 |
| bVar1 | (unique, 0x100007f4, 1) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| bVar2 | (unique, 0x1000031c, 1) | 0x384000 | BOOL_NEGATE@0x3840f0 |
| bVar2 | (unique, 0x10000320, 1) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383fd0, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MUL... |
| bVar2 | (unique, 0x1000064e, 1) | 0x383fd0 | MULTIEQUAL@0x383ef0 |
| bVar2 | (unique, 0x100007f5, 1) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uVar3 | (unique, 0x100007ca, 2) | 0x383fac | COPY@0x383fac |
| uVar3 | (unique, 0x1000083f, 2) | 0x384000 | COPY@0x384000 |
| bVar4 | (unique, 0x100002d3, 1) | 0x383a44 | CBRANCH@0x383a94 |
| bVar4 | (unique, 0x100002d6, 1) | 0x384000 | CBRANCH@0x384000 |
| bVar4 | (unique, 0x100005ed, 1) | 0x383f18 | MULTIEQUAL@0x383ef0 |
| bVar4 | (unique, 0x10000615, 1) | 0x383f40 | MULTIEQUAL@0x383fac |
| bVar4 | (unique, 0x100007d5, 1) | 0x383fac | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| bVar4 | (unique, 0x10000802, 1) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uStack_74 | (unique, 0x100005ee, 4) | 0x383f18 | MULTIEQUAL@0x383ef0 |
| uStack_74 | (unique, 0x100007ec, 4) | 0x383ef0 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x384000 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x383a44 | MULTIEQUAL@0x383a44, MULTIEQUAL@0x383f18, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MUL... |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x384000 | STORE@0x3840a0 |
| iStack_8c | (unique, 0x100007e1, 4) | 0x383ef0 | MULTIEQUAL@0x383a44 |
| iStack_8c | (stack, 0xffffffffffffff74, 4) | 0x383a44 | MULTIEQUAL@0x383a44, SUBPIECE@0x383a44, MULTIEQUAL@0x383ef0, MULTIEQUAL@0x383ef0, MULTI... |

### SSA Def-Use Graph

Nodes: 275 | Edges: 915

## Decompiler AST

Nodes: 1250 | Edges: 1249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3839e0 | — |
| block_1 | BlockNode | B1 | 0x383a44 | — |
| block_2 | BlockNode | B2 | 0x383a7c | — |
| block_3 | BlockNode | B3 | 0x383a50 | — |
| block_4 | BlockNode | B4 | 0x383a8c | — |
| block_5 | BlockNode | B5 | 0x383a90 | — |
| block_6 | BlockNode | B6 | 0x383a94 | — |
| block_7 | BlockNode | B7 | 0x383a98 | — |
| block_8 | BlockNode | B8 | 0x383cf0 | — |
| block_9 | BlockNode | B9 | 0x383aac | — |
| block_10 | BlockNode | B10 | 0x383ac4 | — |
| block_11 | BlockNode | B11 | 0x383d90 | — |
| block_12 | BlockNode | B12 | 0x383adc | — |
| block_13 | BlockNode | B13 | 0x383af4 | — |
| block_14 | BlockNode | B14 | 0x383e18 | — |
| block_15 | BlockNode | B15 | 0x383b0c | — |
| block_16 | BlockNode | B16 | 0x383e4c | — |
| block_17 | BlockNode | B17 | 0x383b24 | — |
| block_18 | BlockNode | B18 | 0x383de4 | — |
| block_19 | BlockNode | B19 | 0x383d54 | — |
| block_20 | BlockNode | B20 | 0x383b34 | — |
| block_21 | BlockNode | B21 | 0x383b44 | — |
| block_22 | BlockNode | B22 | 0x383b5c | — |
| block_23 | BlockNode | B23 | 0x383dac | — |
| block_24 | BlockNode | B24 | 0x383dc8 | — |
| block_25 | BlockNode | B25 | 0x383dd0 | — |
| block_26 | BlockNode | B26 | 0x383b74 | — |
| block_27 | BlockNode | B27 | 0x383e00 | — |
| block_28 | BlockNode | B28 | 0x383b8c | — |
| block_29 | BlockNode | B29 | 0x383e34 | — |
| block_30 | BlockNode | B30 | 0x383ba4 | — |
| block_31 | BlockNode | B31 | 0x383e68 | — |
| block_32 | BlockNode | B32 | 0x383bbc | — |
| block_33 | BlockNode | B33 | 0x383e80 | — |
| block_34 | BlockNode | B34 | 0x383bd4 | — |
| block_35 | BlockNode | B35 | 0x383e98 | — |
| block_36 | BlockNode | B36 | 0x383bec | — |
| block_37 | BlockNode | B37 | 0x383eb0 | — |
| block_38 | BlockNode | B38 | 0x383c04 | — |
| block_39 | BlockNode | B39 | 0x383c1c | — |
| block_40 | BlockNode | B40 | 0x383ef8 | — |
| block_41 | BlockNode | B41 | 0x383f0c | — |
| block_42 | BlockNode | B42 | 0x383f18 | — |
| block_43 | BlockNode | B43 | 0x383f70 | — |
| block_44 | BlockNode | B44 | 0x383c34 | — |
| block_45 | BlockNode | B45 | 0x383f20 | — |
| block_46 | BlockNode | B46 | 0x383f34 | — |
| block_47 | BlockNode | B47 | 0x383f40 | — |
| block_48 | BlockNode | B48 | 0x383fa0 | — |
| block_49 | BlockNode | B49 | 0x383c4c | — |
| block_50 | BlockNode | B50 | 0x383f48 | — |
| block_51 | BlockNode | B51 | 0x383f5c | — |
| block_52 | BlockNode | B52 | 0x383f5c | — |
| block_53 | BlockNode | B53 | 0x383c64 | — |
| block_54 | BlockNode | B54 | 0x383f84 | — |
| block_55 | BlockNode | B55 | 0x383c7c | — |
| block_56 | BlockNode | B56 | 0x383c94 | — |
| block_57 | BlockNode | B57 | 0x383fd8 | — |
| block_58 | BlockNode | B58 | 0x383cac | — |
| block_59 | BlockNode | B59 | 0x383fe8 | — |
| block_60 | BlockNode | B60 | 0x383cc4 | — |
| block_61 | BlockNode | B61 | 0x383cdc | — |
| block_62 | BlockNode | B62 | 0x383ff4 | — |
| block_63 | BlockNode | B63 | 0x383fb4 | — |
| block_64 | BlockNode | B64 | 0x383fd0 | — |
| block_65 | BlockNode | B65 | 0x383ec8 | — |
| block_66 | BlockNode | B66 | 0x383edc | — |
| block_67 | BlockNode | B67 | 0x383ee0 | — |
| block_68 | BlockNode | B68 | 0x383ee8 | — |
| block_69 | BlockNode | B69 | 0x383ef0 | — |
| block_70 | BlockNode | B70 | 0x383d70 | — |
| block_71 | BlockNode | B71 | 0x383d80 | — |
| block_72 | BlockNode | B72 | 0x383d0c | — |
| block_73 | BlockNode | B73 | 0x383d28 | — |
| block_74 | BlockNode | B74 | 0x383d2c | — |
| block_75 | BlockNode | B75 | 0x383d40 | — |
| block_76 | BlockNode | B76 | 0x383fac | — |
| block_77 | BlockNode | B77 | 0x384000 | — |
| block_78 | BlockNode | B78 | 0x384004 | — |
| block_79 | BlockNode | B79 | 0x384020 | — |
| block_80 | BlockNode | B80 | 0x384034 | — |
| block_81 | BlockNode | B81 | 0x38404c | — |
| block_82 | BlockNode | B82 | 0x38406c | — |
| block_83 | BlockNode | B83 | 0x38407c | — |
| block_84 | BlockNode | B84 | 0x3840b4 | — |
| block_85 | BlockNode | B85 | 0x3840cc | — |
| block_86 | BlockNode | B86 | 0x3840f0 | — |
| block_87 | BlockNode | B87 | 0x3840f4 | — |
| block_88 | BlockNode | B88 | 0x38410c | — |
| block_89 | BlockNode | B89 | 0x384124 | — |
| block_90 | BlockNode | B90 | 0x384124 | — |
| block_91 | BlockNode | B91 | 0x384134 | — |
| block_92 | BlockNode | B92 | 0x384148 | — |
| block_93 | BlockNode | B93 | 0x384160 | — |
| block_94 | BlockNode | B94 | 0x384180 | — |
| block_95 | BlockNode | B95 | 0x384190 | — |
| block_96 | BlockNode | B96 | 0x3841d8 | — |
| stmt_0 | StmtNode | assignment | 0x383a0c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x383a10 | 1 |
| expr_3 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x383a14 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x383a18 | 3 |
| expr_7 | ExprNode | (unique, 0x100002e9, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x383a1c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x383a1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000321, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x383a20 | 6 |
| expr_13 | ExprNode | (register, 0x40d8, 2) (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x383a2c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x383a30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x383a30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x383a34 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x383a34 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x383a34 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x383a34 | 13 |
| expr_27 | ExprNode | (unique, 0x1000031b, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x383a38 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x383a3c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x383a3c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x383a40 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | load | 0x383a44 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x383a44 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x383a44 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 8), (unique, 0x100007f9, 8), (unique... | — | — |
| stmt_42 | StmtNode | assignment | 0x383a44 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x383a44 | 22 |
| expr_45 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (unique, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x383a44 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x100007e8, 4), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x383a44 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x383a44 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x383a44 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (unique, 0x100... | — | — |
| stmt_54 | StmtNode | assignment | 0x383a44 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x383a44 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x383a44 | 29 |
| expr_59 | ExprNode | (unique, 0x100002d3, 1) (unique, 0x100002e9, 1), (unique, 0x10000802, 1), (un... | — | — |
| stmt_60 | StmtNode | assignment | 0x383a44 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x100... | — | — |
| stmt_62 | StmtNode | assignment | 0x383a44 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x383a44 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x383a44 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x100... | — | — |
| stmt_68 | StmtNode | assignment | 0x383a44 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x100... | — | — |
| stmt_70 | StmtNode | assignment | 0x383a44 | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 2) (register, 0x40d8, 2), (unique, 0x10000807, 2), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x383a44 | 36 |
| expr_73 | ExprNode | (unique, 0x10000319, 1) (unique, 0x1000031b, 1), (unique, 0x100007f4, 1), (un... | — | — |
| stmt_74 | StmtNode | assignment | 0x383a44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000320, 1) (unique, 0x10000321, 1), (unique, 0x100007f5, 1), (un... | — | — |
| stmt_76 | StmtNode | assignment | 0x383a44 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x383a44 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff84, 2) (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x383a44 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x383a44 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x383a44 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x383a48 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x22, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x383a4c | 44 |
| expr_89 | ExprNode | None (ram, 0x383a7c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x383a50 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | call | 0x383a5c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (unique, 0x23700, 8), (const, 0x22, 4) | — | — |
| stmt_94 | StmtNode | call | 0x383a68 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_96 | StmtNode | store | 0x383a70 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x383a84 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x40d0, 8), (const, 0x20... | — | — |
| stmt_100 | StmtNode | assignment | 0x383a8c | 50 |
| expr_101 | ExprNode | (unique, 0x1000059e, 1) (unique, 0x1000059f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x383a8c | 51 |
| expr_103 | ExprNode | None (ram, 0x383a94, 1), (unique, 0x1000059e, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x383a8c | 52 |
| expr_105 | ExprNode | (unique, 0x1000059f, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x383a8c | 53 |
| expr_107 | ExprNode | (unique, 0x100005a7, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | store | 0x383a90 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x383a94 | 55 |
| expr_111 | ExprNode | None (ram, 0x383b34, 1), (unique, 0x100002d3, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x383a94 | 56 |
| expr_113 | ExprNode | (unique, 0x1000089d, 2) (stack, 0xffffffffffffff84, 2) | — | — |
| stmt_114 | StmtNode | call | 0x383aa4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x383aa4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000033e, 8) (const, 0x813eb4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x383aa8 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x383aa8 | 60 |
| expr_121 | ExprNode | None (ram, 0x383cf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | call | 0x383abc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x383abc | 62 |
| expr_125 | ExprNode | (unique, 0x10000346, 8) (const, 0x813eba, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x383ac0 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x383ac0 | 64 |
| expr_129 | ExprNode | None (ram, 0x383d54, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x383ad4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x383ad4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000034e, 8) (const, 0x813ec2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x383ad8 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x383ad8 | 68 |
| expr_137 | ExprNode | None (ram, 0x383d90, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x383aec | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x383aec | 70 |
| expr_141 | ExprNode | (unique, 0x10000356, 8) (const, 0x813ec8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x383af0 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x383af0 | 72 |
| expr_145 | ExprNode | None (ram, 0x383de4, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x383b04 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x383b04 | 74 |
| expr_149 | ExprNode | (unique, 0x1000035e, 8) (const, 0x813ece, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x383b08 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x383b08 | 76 |
| expr_153 | ExprNode | None (ram, 0x383e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | call | 0x383b1c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x383b1c | 78 |
| expr_157 | ExprNode | (unique, 0x10000376, 8) (const, 0x813edd, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x383b20 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x383b20 | 80 |
| expr_161 | ExprNode | None (ram, 0x383e4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x383b24 | 81 |
| expr_163 | ExprNode | (unique, 0x100002e8, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x383b2c | 82 |
| expr_165 | ExprNode | (unique, 0x10000885, 4) (register, 0x40a8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x383b2c | 83 |
| expr_167 | ExprNode | (unique, 0x10000893, 2) (register, 0x40d8, 2) | — | — |
| stmt_168 | StmtNode | call | 0x383b3c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (unique, 0x100005a7, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x383b40 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x383b40 | 86 |
| expr_173 | ExprNode | None (ram, 0x383d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x383b54 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x383b54 | 88 |
| expr_177 | ExprNode | (unique, 0x1000037e, 8) (const, 0x813eec, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x383b58 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x383b58 | 90 |
| expr_181 | ExprNode | None (ram, 0x383d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x383b6c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x383b6c | 92 |
| expr_185 | ExprNode | (unique, 0x1000036e, 8) (const, 0x813ed5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x383b70 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x383b70 | 94 |
| expr_189 | ExprNode | None (ram, 0x383dac, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | call | 0x383b84 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x383b84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000386, 8) (const, 0x813ef1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x383b88 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x383b88 | 98 |
| expr_197 | ExprNode | None (ram, 0x383e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | call | 0x383b9c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x383b9c | 100 |
| expr_201 | ExprNode | (unique, 0x1000038e, 8) (const, 0x813efa, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x383ba0 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x383ba0 | 102 |
| expr_205 | ExprNode | None (ram, 0x383e34, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x383bb4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x383bb4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000396, 8) (const, 0x813f06, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x383bb8 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x383bb8 | 106 |
| expr_213 | ExprNode | None (ram, 0x383e68, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | call | 0x383bcc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x383bcc | 108 |
| expr_217 | ExprNode | (unique, 0x1000039e, 8) (const, 0x813f0f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x383bd0 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x383bd0 | 110 |
| expr_221 | ExprNode | None (ram, 0x383e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x383be4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x383be4 | 112 |
| expr_225 | ExprNode | (unique, 0x100003a6, 8) (const, 0x813f18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x383be8 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x383be8 | 114 |
| expr_229 | ExprNode | None (ram, 0x383e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x383bfc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x383bfc | 116 |
| expr_233 | ExprNode | (unique, 0x100003ae, 8) (const, 0x813f20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x383c00 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x383c00 | 118 |
| expr_237 | ExprNode | None (ram, 0x383eb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x383c14 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x383c14 | 120 |
| expr_241 | ExprNode | (unique, 0x100003b6, 8) (const, 0x813f28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x383c18 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x383c18 | 122 |
| expr_245 | ExprNode | None (ram, 0x383ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x383c2c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x383c2c | 124 |
| expr_249 | ExprNode | (unique, 0x100003be, 8) (const, 0x813f35, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x383c30 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x383c30 | 126 |
| expr_253 | ExprNode | None (ram, 0x383ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x383c44 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x383c44 | 128 |
| expr_257 | ExprNode | (unique, 0x100003c6, 8) (const, 0x813f40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x383c48 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x383c48 | 130 |
| expr_261 | ExprNode | None (ram, 0x383f20, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x383c5c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x383c5c | 132 |
| expr_265 | ExprNode | (unique, 0x100003ce, 8) (const, 0x813f4a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x383c60 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x383c60 | 134 |
| expr_269 | ExprNode | None (ram, 0x383f48, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | call | 0x383c74 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x383c74 | 136 |
| expr_273 | ExprNode | (unique, 0x100003d6, 8) (const, 0x813f56, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x383c78 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x383c78 | 138 |
| expr_277 | ExprNode | None (ram, 0x383f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x383c8c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x383c8c | 140 |
| expr_281 | ExprNode | (unique, 0x100003de, 8) (const, 0x813f61, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x383c90 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x383c90 | 142 |
| expr_285 | ExprNode | None (ram, 0x383fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | call | 0x383ca4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x383ca4 | 144 |
| expr_289 | ExprNode | (unique, 0x100003e6, 8) (const, 0x813f6d, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x383ca8 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x383ca8 | 146 |
| expr_293 | ExprNode | None (ram, 0x383fd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | call | 0x383cbc | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x383cbc | 148 |
| expr_297 | ExprNode | (unique, 0x100003ee, 8) (const, 0x813f74, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x383cc0 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x383cc0 | 150 |
| expr_301 | ExprNode | None (ram, 0x383fe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x383cd4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x383cd4 | 152 |
| expr_305 | ExprNode | (unique, 0x100003f6, 8) (const, 0x813f7c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x383cd8 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x383cd8 | 154 |
| expr_309 | ExprNode | None (ram, 0x383ff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x383cdc | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x383ce0 | 156 |
| expr_313 | ExprNode | (unique, 0x59b00, 2) (register, 0x40d8, 2), (const, 0x4, 2) | — | — |
| stmt_314 | StmtNode | call | 0x383ce4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000089f, 8) (ram, 0x31a9a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x383ce4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (unique, 0x1000089f, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x383cec | 159 |
| expr_319 | ExprNode | None (ram, 0x383ff4, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x383cf0 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | call | 0x383cf4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x383cfc | 162 |
| expr_325 | ExprNode | (unique, 0x100002e2, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x383d04 | 163 |
| expr_327 | ExprNode | (unique, 0x10000855, 4) (register, 0x4098, 4) | — | — |
| stmt_328 | StmtNode | call | 0x383d10 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x100005a7, 8) | — | — |
| stmt_330 | StmtNode | call | 0x383d1c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100005a7, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x383d20 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x383d24 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x383d24 | 168 |
| expr_337 | ExprNode | None (ram, 0x383d40, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x383d24 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x383d28 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x383d28 | 171 |
| expr_343 | ExprNode | (unique, 0x10000827, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x383d2c | 172 |
| expr_345 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x383d2c | 173 |
| expr_347 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x383d2c | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x383d2c | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000827, 8), (unique, 0x1000082f, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x383d2c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x383d30 | 177 |
| expr_355 | ExprNode | (unique, 0x100002a6, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x383d34 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x383d38 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100002a6, 4), (register, 0x4050, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x383d38 | 180 |
| expr_361 | ExprNode | (register, 0x4050, 4) (unique, 0x100008a7, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x383d38 | 181 |
| expr_363 | ExprNode | (unique, 0x100008a7, 1) (unique, 0x49f00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x383d3c | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x383d3c | 183 |
| expr_367 | ExprNode | None (ram, 0x383d2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x383d3c | 184 |
| expr_369 | ExprNode | (unique, 0x1000082f, 8) (register, 0x40d0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x383d40 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x383d40 | 186 |
| expr_373 | ExprNode | (unique, 0x100002d5, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x383d44 | 187 |
| expr_375 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x383d44 | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x383d4c | 189 |
| expr_379 | ExprNode | (unique, 0x10000859, 4) (register, 0x4098, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x383d54 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | call | 0x383d58 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x383d60 | 192 |
| expr_385 | ExprNode | (unique, 0x100002e3, 1) (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x383d70 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a7, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | call | 0x383d74 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x383d78 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x383d80 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (unique, 0x100002f2, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x383d80 | 197 |
| expr_395 | ExprNode | (unique, 0x100002f2, 1) (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x383d80 | 198 |
| expr_397 | ExprNode | (unique, 0x10000861, 4) (register, 0x4098, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x383d80 | 199 |
| expr_399 | ExprNode | (unique, 0x10000865, 4) (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x383d90 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383a0c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x383a10 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x383a14 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x383a18 | (unique, 0x100002e9, 1) = copy((const, 0x0, 1)) | (unique, 0x100002e9, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x383a1c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x50, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x50, 4) | inferred |
| 5 | 0x383a1c | (unique, 0x10000321, 1) = copy((const, 0x0, 1)) | (unique, 0x10000321, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x383a20 | (register, 0x40d8, 2) = copy((const, 0x1, 2)) | (register, 0x40d8, 2) | (const, 0x1, 2) | inferred |
| 7 | 0x383a2c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 8 | 0x383a30 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x383a30 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x383a34 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x383a34 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x383a34 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x383a34 | (unique, 0x1000031b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000031b, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x383a38 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x383a3c | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x383a3c | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x383a40 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x383a44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 19 | 0x383a44 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x1000079a, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x1000079a, 8) | inferred |
| 20 | 0x383a44 | (register, 0x40d0, 8) = phi((register, 0x4008, 8), (unique, 0x100007f9, 8), (unique, 0x100007cc, 8)) | (register, 0x40d0, 8) | (register, 0x4008, 8), (unique, 0x100007f9, 8), (unique, 0x100007cc... | inferred |
| 21 | 0x383a44 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100007a2, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100007a2, 4) | inferred |
| 22 | 0x383a44 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x100007a6, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x100007a6, 4) | inferred |
| 23 | 0x383a44 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x100007e8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x100007e8, 4), (register, 0x40a8, 4) | inferred |
| 24 | 0x383a44 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (unique, 0x100007aa, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (un... | inferred |
| 25 | 0x383a44 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x100007b2, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (un... | inferred |
| 26 | 0x383a44 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (unique, 0x100007dd, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x100007dd, 4), (stack, 0x... | inferred |
| 27 | 0x383a44 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (unique, 0x100007c2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (un... | inferred |
| 28 | 0x383a44 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100007ba, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (un... | inferred |
| 29 | 0x383a44 | (unique, 0x100002d3, 1) = phi((unique, 0x100002e9, 1), (unique, 0x10000802, 1), (unique, 0x100007d5, 1)) | (unique, 0x100002d3, 1) | (unique, 0x100002e9, 1), (unique, 0x10000802, 1), (unique, 0x100007... | inferred |
| 30 | 0x383a44 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4), (stack, 0x... | inferred |
| 31 | 0x383a44 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x100007d6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (un... | inferred |
| 32 | 0x383a44 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4), (stack, 0x... | inferred |
| 33 | 0x383a44 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x100007f0, 4), (unique, 0x100007c6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x100007f0, 4), (unique, 0... | inferred |
| 34 | 0x383a44 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x100007e1, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x100007e1, 4), (stack, 0x... | inferred |
| 35 | 0x383a44 | (register, 0x40d8, 2) = phi((register, 0x40d8, 2), (unique, 0x10000807, 2), (unique, 0x100007da, 2)) | (register, 0x40d8, 2) | (register, 0x40d8, 2), (unique, 0x10000807, 2), (unique, 0x100007da... | inferred |
| 36 | 0x383a44 | (unique, 0x10000319, 1) = phi((unique, 0x1000031b, 1), (unique, 0x100007f4, 1), (unique, 0x10000319, 1)) | (unique, 0x10000319, 1) | (unique, 0x1000031b, 1), (unique, 0x100007f4, 1), (unique, 0x100003... | inferred |
| 37 | 0x383a44 | (unique, 0x10000320, 1) = phi((unique, 0x10000321, 1), (unique, 0x100007f5, 1), (unique, 0x10000320, 1)) | (unique, 0x10000320, 1) | (unique, 0x10000321, 1), (unique, 0x100007f5, 1), (unique, 0x100003... | inferred |
| 38 | 0x383a44 | (register, 0x40a8, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x40a8, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 39 | 0x383a44 | (stack, 0xffffffffffffff84, 2) = subpiece((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffff84, 2) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 40 | 0x383a44 | (stack, 0xffffffffffffff74, 2) = subpiece((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 41 | 0x383a44 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 42 | 0x383a44 | (stack, 0xffffffffffffff70, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 43 | 0x383a48 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x22, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x22, 1) | inferred |
| 44 | 0x383a4c | if ((register, 0x108, 1)) goto (ram, 0x383a7c, 1) |  | (ram, 0x383a7c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x383a50 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x383a5c | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x23700, 8), (const, 0x22, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x23700, 8), (const, 0x22, 4) | inferred |
| 47 | 0x383a68 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 48 | 0x383a70 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 49 | 0x383a84 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x40d0, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x40d0, 8), (const, 0x20, 4) | inferred |
| 50 | 0x383a8c | (unique, 0x1000059e, 1) = int_notequal((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 1) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x383a8c | if ((unique, 0x1000059e, 1)) goto (ram, 0x383a94, 1) |  | (ram, 0x383a94, 1), (unique, 0x1000059e, 1) | inferred |
| 52 | 0x383a8c | (unique, 0x1000059f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x383a8c | (unique, 0x100005a7, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (unique, 0x100005a7, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x383a90 | *((unique, 0x1000059f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x0, 1) | exact |
| 55 | 0x383a94 | if ((unique, 0x100002d3, 1)) goto (ram, 0x383b34, 1) |  | (ram, 0x383b34, 1), (unique, 0x100002d3, 1) | inferred |
| 56 | 0x383a94 | (unique, 0x1000089d, 2) = copy((stack, 0xffffffffffffff84, 2)) | (unique, 0x1000089d, 2) | (stack, 0xffffffffffffff84, 2) | inferred |
| 57 | 0x383aa4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000033e, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000033e, 8... | inferred |
| 58 | 0x383aa4 | (unique, 0x1000033e, 8) = copy((const, 0x813eb4, 8)) | (unique, 0x1000033e, 8) | (const, 0x813eb4, 8) | inferred |
| 59 | 0x383aa8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x383aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x383cf0, 1) |  | (ram, 0x383cf0, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x383abc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x10000346, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000346, 8... | inferred |
| 62 | 0x383abc | (unique, 0x10000346, 8) = copy((const, 0x813eba, 8)) | (unique, 0x10000346, 8) | (const, 0x813eba, 8) | inferred |
| 63 | 0x383ac0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x383ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x383d54, 1) |  | (ram, 0x383d54, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x383ad4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000034e, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000034e, 8... | inferred |
| 66 | 0x383ad4 | (unique, 0x1000034e, 8) = copy((const, 0x813ec2, 8)) | (unique, 0x1000034e, 8) | (const, 0x813ec2, 8) | inferred |
| 67 | 0x383ad8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x383ad8 | if ((unique, 0x31500, 1)) goto (ram, 0x383d90, 1) |  | (ram, 0x383d90, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x383aec | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x10000356, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000356, 8... | inferred |
| 70 | 0x383aec | (unique, 0x10000356, 8) = copy((const, 0x813ec8, 8)) | (unique, 0x10000356, 8) | (const, 0x813ec8, 8) | inferred |
| 71 | 0x383af0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x383af0 | if ((unique, 0x31500, 1)) goto (ram, 0x383de4, 1) |  | (ram, 0x383de4, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x383b04 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000035e, 8), (const, 0xe, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000035e, 8... | inferred |
| 74 | 0x383b04 | (unique, 0x1000035e, 8) = copy((const, 0x813ece, 8)) | (unique, 0x1000035e, 8) | (const, 0x813ece, 8) | inferred |
| 75 | 0x383b08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x383b08 | if ((unique, 0x31500, 1)) goto (ram, 0x383e18, 1) |  | (ram, 0x383e18, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x383b1c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x10000376, 8), (const, 0xe, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000376, 8... | inferred |
| 78 | 0x383b1c | (unique, 0x10000376, 8) = copy((const, 0x813edd, 8)) | (unique, 0x10000376, 8) | (const, 0x813edd, 8) | inferred |
| 79 | 0x383b20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x383b20 | if ((unique, 0x31500, 1)) goto (ram, 0x383e4c, 1) |  | (ram, 0x383e4c, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x383b24 | (unique, 0x100002e8, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e8, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x383b2c | (unique, 0x10000885, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000885, 4) | (register, 0x40a8, 4) | inferred |
| 83 | 0x383b2c | (unique, 0x10000893, 2) = copy((register, 0x40d8, 2)) | (unique, 0x10000893, 2) | (register, 0x40d8, 2) | inferred |
| 84 | 0x383b3c | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x100005a7, 8), (const, 0x3d, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x100005a7, 8), (const, 0x3d, 4) | inferred |
| 85 | 0x383b40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x383b40 | if ((unique, 0x31600, 1)) goto (ram, 0x383d0c, 1) |  | (ram, 0x383d0c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x383b54 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000037e, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000037e, 8... | inferred |
| 88 | 0x383b54 | (unique, 0x1000037e, 8) = copy((const, 0x813eec, 8)) | (unique, 0x1000037e, 8) | (const, 0x813eec, 8) | inferred |
| 89 | 0x383b58 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 90 | 0x383b58 | if ((unique, 0x31500, 1)) goto (ram, 0x383d70, 1) |  | (ram, 0x383d70, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x383b6c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000036e, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000036e, 8... | inferred |
| 92 | 0x383b6c | (unique, 0x1000036e, 8) = copy((const, 0x813ed5, 8)) | (unique, 0x1000036e, 8) | (const, 0x813ed5, 8) | inferred |
| 93 | 0x383b70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x383b70 | if ((unique, 0x31500, 1)) goto (ram, 0x383dac, 1) |  | (ram, 0x383dac, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x383b84 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x10000386, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000386, 8... | inferred |
| 96 | 0x383b84 | (unique, 0x10000386, 8) = copy((const, 0x813ef1, 8)) | (unique, 0x10000386, 8) | (const, 0x813ef1, 8) | inferred |
| 97 | 0x383b88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x383b88 | if ((unique, 0x31500, 1)) goto (ram, 0x383e00, 1) |  | (ram, 0x383e00, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x383b9c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000038e, 8), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000038e, 8... | inferred |
| 100 | 0x383b9c | (unique, 0x1000038e, 8) = copy((const, 0x813efa, 8)) | (unique, 0x1000038e, 8) | (const, 0x813efa, 8) | inferred |
| 101 | 0x383ba0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x383ba0 | if ((unique, 0x31500, 1)) goto (ram, 0x383e34, 1) |  | (ram, 0x383e34, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x383bb4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x10000396, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x10000396, 8... | inferred |
| 104 | 0x383bb4 | (unique, 0x10000396, 8) = copy((const, 0x813f06, 8)) | (unique, 0x10000396, 8) | (const, 0x813f06, 8) | inferred |
| 105 | 0x383bb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x383bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x383e68, 1) |  | (ram, 0x383e68, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x383bcc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x1000039e, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x1000039e, 8... | inferred |
| 108 | 0x383bcc | (unique, 0x1000039e, 8) = copy((const, 0x813f0f, 8)) | (unique, 0x1000039e, 8) | (const, 0x813f0f, 8) | inferred |
| 109 | 0x383bd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 110 | 0x383bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x383e80, 1) |  | (ram, 0x383e80, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x383be4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003a6, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003a6, 8... | inferred |
| 112 | 0x383be4 | (unique, 0x100003a6, 8) = copy((const, 0x813f18, 8)) | (unique, 0x100003a6, 8) | (const, 0x813f18, 8) | inferred |
| 113 | 0x383be8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x383be8 | if ((unique, 0x31500, 1)) goto (ram, 0x383e98, 1) |  | (ram, 0x383e98, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x383bfc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003ae, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ae, 8... | inferred |
| 116 | 0x383bfc | (unique, 0x100003ae, 8) = copy((const, 0x813f20, 8)) | (unique, 0x100003ae, 8) | (const, 0x813f20, 8) | inferred |
| 117 | 0x383c00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x383c00 | if ((unique, 0x31500, 1)) goto (ram, 0x383eb0, 1) |  | (ram, 0x383eb0, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x383c14 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003b6, 8), (const, 0xc, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003b6, 8... | inferred |
| 120 | 0x383c14 | (unique, 0x100003b6, 8) = copy((const, 0x813f28, 8)) | (unique, 0x100003b6, 8) | (const, 0x813f28, 8) | inferred |
| 121 | 0x383c18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x383c18 | if ((unique, 0x31500, 1)) goto (ram, 0x383ec8, 1) |  | (ram, 0x383ec8, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x383c2c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003be, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003be, 8... | inferred |
| 124 | 0x383c2c | (unique, 0x100003be, 8) = copy((const, 0x813f35, 8)) | (unique, 0x100003be, 8) | (const, 0x813f35, 8) | inferred |
| 125 | 0x383c30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x383c30 | if ((unique, 0x31500, 1)) goto (ram, 0x383ef8, 1) |  | (ram, 0x383ef8, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x383c44 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003c6, 8), (const, 0x9, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003c6, 8... | inferred |
| 128 | 0x383c44 | (unique, 0x100003c6, 8) = copy((const, 0x813f40, 8)) | (unique, 0x100003c6, 8) | (const, 0x813f40, 8) | inferred |
| 129 | 0x383c48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x383c48 | if ((unique, 0x31500, 1)) goto (ram, 0x383f20, 1) |  | (ram, 0x383f20, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x383c5c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003ce, 8), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ce, 8... | inferred |
| 132 | 0x383c5c | (unique, 0x100003ce, 8) = copy((const, 0x813f4a, 8)) | (unique, 0x100003ce, 8) | (const, 0x813f4a, 8) | inferred |
| 133 | 0x383c60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x383c60 | if ((unique, 0x31500, 1)) goto (ram, 0x383f48, 1) |  | (ram, 0x383f48, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x383c74 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003d6, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003d6, 8... | inferred |
| 136 | 0x383c74 | (unique, 0x100003d6, 8) = copy((const, 0x813f56, 8)) | (unique, 0x100003d6, 8) | (const, 0x813f56, 8) | inferred |
| 137 | 0x383c78 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 138 | 0x383c78 | if ((unique, 0x31500, 1)) goto (ram, 0x383f84, 1) |  | (ram, 0x383f84, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x383c8c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003de, 8), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003de, 8... | inferred |
| 140 | 0x383c8c | (unique, 0x100003de, 8) = copy((const, 0x813f61, 8)) | (unique, 0x100003de, 8) | (const, 0x813f61, 8) | inferred |
| 141 | 0x383c90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x383c90 | if ((unique, 0x31500, 1)) goto (ram, 0x383fb4, 1) |  | (ram, 0x383fb4, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x383ca4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003e6, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003e6, 8... | inferred |
| 144 | 0x383ca4 | (unique, 0x100003e6, 8) = copy((const, 0x813f6d, 8)) | (unique, 0x100003e6, 8) | (const, 0x813f6d, 8) | inferred |
| 145 | 0x383ca8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x383ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x383fd8, 1) |  | (ram, 0x383fd8, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x383cbc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003ee, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003ee, 8... | inferred |
| 148 | 0x383cbc | (unique, 0x100003ee, 8) = copy((const, 0x813f74, 8)) | (unique, 0x100003ee, 8) | (const, 0x813f74, 8) | inferred |
| 149 | 0x383cc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x383cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x383fe8, 1) |  | (ram, 0x383fe8, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x383cd4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005a7, 8), (unique, 0x100003f6, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005a7, 8), (unique, 0x100003f6, 8... | inferred |
| 152 | 0x383cd4 | (unique, 0x100003f6, 8) = copy((const, 0x813f7c, 8)) | (unique, 0x100003f6, 8) | (const, 0x813f7c, 8) | inferred |
| 153 | 0x383cd8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x383cd8 | if ((unique, 0x31300, 1)) goto (ram, 0x383ff4, 1) |  | (ram, 0x383ff4, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x383cdc | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 156 | 0x383ce0 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x4, 2) | inferred |
| 157 | 0x383ce4 | (unique, 0x1000089f, 8) = (ram, 0x31a9a0, 8)((unique, 0x23700, 8)) | (unique, 0x1000089f, 8) | (ram, 0x31a9a0, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x383ce4 | (register, 0x4000, 8) = cast((unique, 0x1000089f, 8)) | (register, 0x4000, 8) | (unique, 0x1000089f, 8) | inferred |
| 159 | 0x383cec | branch((ram, 0x383ff4, 1)) |  | (ram, 0x383ff4, 1) | inferred |
| 160 | 0x383cf0 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 161 | 0x383cf4 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x383cfc | (unique, 0x100002e2, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e2, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x383d04 | (unique, 0x10000855, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000855, 4) | (register, 0x4098, 4) | inferred |
| 164 | 0x383d10 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x100005a7, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x100005a7, 8) | inferred |
| 165 | 0x383d1c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100005a7, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100005a7, 8) | inferred |
| 166 | 0x383d20 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x383d24 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x383d24 | if ((unique, 0x31500, 1)) goto (ram, 0x383d40, 1) |  | (ram, 0x383d40, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x383d24 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x383d28 | (register, 0x4048, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 171 | 0x383d28 | (unique, 0x10000827, 8) = copy((unique, 0x100005a7, 8)) | (unique, 0x10000827, 8) | (unique, 0x100005a7, 8) | inferred |
| 172 | 0x383d2c | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x383d2c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 174 | 0x383d2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 175 | 0x383d2c | (register, 0x40d0, 8) = phi((unique, 0x10000827, 8), (unique, 0x1000082f, 8)) | (register, 0x40d0, 8) | (unique, 0x10000827, 8), (unique, 0x1000082f, 8) | inferred |
| 176 | 0x383d2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 177 | 0x383d30 | (unique, 0x100002a6, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x100002a6, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 178 | 0x383d34 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 179 | 0x383d38 | (unique, 0x23d00, 4) = (unique, 0x100002a6, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x100002a6, 4), (register, 0x4050, 4) | exact |
| 180 | 0x383d38 | (register, 0x4050, 4) = int_zext((unique, 0x100008a7, 1)) | (register, 0x4050, 4) | (unique, 0x100008a7, 1) | inferred |
| 181 | 0x383d38 | (unique, 0x100008a7, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x100008a7, 1) | (unique, 0x49f00, 1) | inferred |
| 182 | 0x383d3c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 183 | 0x383d3c | if ((unique, 0x31400, 1)) goto (ram, 0x383d2c, 1) |  | (ram, 0x383d2c, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x383d3c | (unique, 0x1000082f, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000082f, 8) | (register, 0x40d0, 8) | inferred |
| 185 | 0x383d40 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 186 | 0x383d40 | (unique, 0x100002d5, 1) = copy((const, 0x0, 1)) | (unique, 0x100002d5, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x383d44 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 188 | 0x383d44 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 189 | 0x383d4c | (unique, 0x10000859, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000859, 4) | (register, 0x4098, 4) | inferred |
| 190 | 0x383d54 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 191 | 0x383d58 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x383d60 | (unique, 0x100002e3, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e3, 1) | (const, 0x1, 1) | inferred |
| 193 | 0x383d70 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 194 | 0x383d74 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x383d78 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 196 | 0x383d80 | if ((unique, 0x100002f2, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100002f2, 1) | inferred |
| 197 | 0x383d80 | (unique, 0x100002f2, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100002f2, 1) | (register, 0x108, 1) | inferred |
| 198 | 0x383d80 | (unique, 0x10000861, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000861, 4) | (register, 0x4098, 4) | inferred |
| 199 | 0x383d80 | (unique, 0x10000865, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000865, 4) | (register, 0x4000, 4) | inferred |
| 200 | 0x383d90 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 201 | 0x383d94 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x383d9c | (unique, 0x100002e4, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e4, 1) | (const, 0x1, 1) | inferred |
| 203 | 0x383dac | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 204 | 0x383db0 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 205 | 0x383db4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 206 | 0x383db8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 207 | 0x383dbc | (unique, 0x2a400, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x2a400, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 208 | 0x383dbc | (unique, 0x2a600, 4) = int_and((register, 0x40a8, 4), (const, 0xfffffff0, 4)) | (unique, 0x2a600, 4) | (register, 0x40a8, 4), (const, 0xfffffff0, 4) | inferred |
| 209 | 0x383dbc | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 210 | 0x383dc4 | if ((register, 0x108, 1)) goto (ram, 0x383dd0, 1) |  | (ram, 0x383dd0, 1), (register, 0x108, 1) | inferred |
| 211 | 0x383dc8 | (unique, 0x24300, 4) = int_or((unique, 0x100002f6, 4), (unique, 0x2a400, 4)) | (unique, 0x24300, 4) | (unique, 0x100002f6, 4), (unique, 0x2a400, 4) | inferred |
| 212 | 0x383dc8 | (unique, 0x100002f6, 4) = int_and((register, 0x40a8, 4), (const, 0xfffff0f0, 4)) | (unique, 0x100002f6, 4) | (register, 0x40a8, 4), (const, 0xfffff0f0, 4) | inferred |
| 213 | 0x383dcc | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x100, 4) | inferred |
| 214 | 0x383dd0 | (unique, 0x1000022e, 4) = phi((unique, 0x2a700, 4), (unique, 0x59b00, 4)) | (unique, 0x1000022e, 4) | (unique, 0x2a700, 4), (unique, 0x59b00, 4) | inferred |
| 215 | 0x383dd0 | (unique, 0x1000022e, 2) = subpiece((unique, 0x1000022e, 4), (const, 0x0, 4)) | (unique, 0x1000022e, 2) | (unique, 0x1000022e, 4), (const, 0x0, 4) | inferred |
| 216 | 0x383dd4 | (unique, 0x10000318, 1) = copy((const, 0x1, 1)) | (unique, 0x10000318, 1) | (const, 0x1, 1) | inferred |
| 217 | 0x383de4 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 218 | 0x383de8 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x383df0 | (unique, 0x100002e5, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e5, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x383df8 | (unique, 0x10000851, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000851, 4) | (register, 0x4098, 4) | inferred |
| 221 | 0x383e00 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 222 | 0x383e04 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x383e0c | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x1, 2) | inferred |
| 224 | 0x383e10 | (unique, 0x24300, 2) = int_and((register, 0x40d8, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (register, 0x40d8, 2), (const, 0xfffe, 2) | inferred |
| 225 | 0x383e14 | branch((ram, 0x383ee0, 1)) |  | (ram, 0x383ee0, 1) | inferred |
| 226 | 0x383e18 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 227 | 0x383e1c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 228 | 0x383e1c | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 229 | 0x383e24 | (unique, 0x100002e6, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e6, 1) | (const, 0x1, 1) | inferred |
| 230 | 0x383e34 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 231 | 0x383e38 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x383e40 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x2, 2) | inferred |
| 233 | 0x383e44 | (register, 0x4048, 2) = copy((const, 0xfffd, 2)) | (register, 0x4048, 2) | (const, 0xfffd, 2) | inferred |
| 234 | 0x383e48 | branch((ram, 0x383edc, 1)) |  | (ram, 0x383edc, 1) | inferred |
| 235 | 0x383e4c | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 236 | 0x383e50 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x383e50 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 238 | 0x383e58 | (unique, 0x100002e7, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e7, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x383e60 | (unique, 0x1000087d, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000087d, 4) | (register, 0x40a8, 4) | inferred |
| 240 | 0x383e60 | (unique, 0x1000088f, 2) = copy((register, 0x40d8, 2)) | (unique, 0x1000088f, 2) | (register, 0x40d8, 2) | inferred |
| 241 | 0x383e68 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 242 | 0x383e6c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x383e74 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x8, 2) | inferred |
| 244 | 0x383e78 | (register, 0x4048, 2) = copy((const, 0xfff7, 2)) | (register, 0x4048, 2) | (const, 0xfff7, 2) | inferred |
| 245 | 0x383e7c | branch((ram, 0x383edc, 1)) |  | (ram, 0x383edc, 1) | inferred |
| 246 | 0x383e80 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 247 | 0x383e84 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x383e8c | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x40, 2) | inferred |
| 249 | 0x383e90 | (register, 0x4048, 2) = copy((const, 0xffbf, 2)) | (register, 0x4048, 2) | (const, 0xffbf, 2) | inferred |
| 250 | 0x383e94 | branch((ram, 0x383edc, 1)) |  | (ram, 0x383edc, 1) | inferred |
| 251 | 0x383e98 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 252 | 0x383e9c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x383ea4 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x80, 2) | inferred |
| 254 | 0x383ea8 | (register, 0x4048, 2) = copy((const, 0xff7f, 2)) | (register, 0x4048, 2) | (const, 0xff7f, 2) | inferred |
| 255 | 0x383eac | branch((ram, 0x383edc, 1)) |  | (ram, 0x383edc, 1) | inferred |
| 256 | 0x383eb0 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 257 | 0x383eb4 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 258 | 0x383ebc | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x100, 2) | inferred |
| 259 | 0x383ec0 | (register, 0x4048, 2) = copy((const, 0xfeff, 2)) | (register, 0x4048, 2) | (const, 0xfeff, 2) | inferred |
| 260 | 0x383ec4 | branch((ram, 0x383edc, 1)) |  | (ram, 0x383edc, 1) | inferred |
| 261 | 0x383ec8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 262 | 0x383ecc | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 263 | 0x383ed4 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x200, 2) | inferred |
| 264 | 0x383ed8 | (register, 0x4048, 2) = copy((const, 0xfdff, 2)) | (register, 0x4048, 2) | (const, 0xfdff, 2) | inferred |
| 265 | 0x383edc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 266 | 0x383edc | (unique, 0x24900, 2) = int_and((register, 0x40d8, 2), (register, 0x4048, 2)) | (unique, 0x24900, 2) | (register, 0x40d8, 2), (register, 0x4048, 2) | inferred |
| 267 | 0x383edc | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2)... | inferred |
| 268 | 0x383edc | (register, 0x4040, 2) = phi((unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2)) | (register, 0x4040, 2) | (unique, 0x59b00, 2), (unique, 0x59b00, 2), (unique, 0x59b00, 2), (... | inferred |
| 269 | 0x383ee0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 270 | 0x383ee0 | (unique, 0x100002db, 1) = copy((const, 0x0, 1)) | (unique, 0x100002db, 1) | (const, 0x0, 1) | inferred |
| 271 | 0x383ee0 | (register, 0x4048, 2) = phi((unique, 0x24900, 2), (unique, 0x24300, 2)) | (register, 0x4048, 2) | (unique, 0x24900, 2), (unique, 0x24300, 2) | inferred |
| 272 | 0x383ee0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x59b00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x59b00, 2) | inferred |
| 273 | 0x383ee4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 274 | 0x383ee8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x383ee8 | (unique, 0x10000899, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000899, 2) | (register, 0x4040, 2) | inferred |
| 276 | 0x383ee8 | (unique, 0x1000089b, 2) = copy((register, 0x4048, 2)) | (unique, 0x1000089b, 2) | (register, 0x4048, 2) | inferred |
| 277 | 0x383eec | (unique, 0x100007f9, 8) = ptradd((unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100007f9, 8) | (unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 278 | 0x383ef0 | (unique, 0x10000801, 1) = int_notequal((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x10000801, 1) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x383ef0 | if ((unique, 0x10000801, 1)) goto (ram, 0x383a44, 1) |  | (ram, 0x383a44, 1), (unique, 0x10000801, 1) | inferred |
| 280 | 0x383ef0 | (unique, 0x100007dd, 4) = phi((unique, 0x3b200, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x100007dd, 4) | (unique, 0x3b200, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xfff... | inferred |
| 281 | 0x383ef0 | (unique, 0x100007e1, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x100007e1, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (stack, 0xff... | inferred |
| 282 | 0x383ef0 | (unique, 0x100007e5, 2) = phi((stack, 0xffffffffffffff74, 2), (register, 0x4000, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)) | (unique, 0x100007e5, 2) | (stack, 0xffffffffffffff74, 2), (register, 0x4000, 2), (stack, 0xff... | inferred |
| 283 | 0x383ef0 | (unique, 0x100007e7, 1) = phi((unique, 0x3b200, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (unique, 0x100007e7, 1) | (unique, 0x3b200, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xfff... | inferred |
| 284 | 0x383ef0 | (unique, 0x100007e8, 4) = phi((unique, 0x10000879, 4), (unique, 0x1000087d, 4), (unique, 0x10000881, 4), (unique, 0x10000885, 4), (unique, 0x10000889, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100007e8, 4) | (unique, 0x10000879, 4), (unique, 0x1000087d, 4), (unique, 0x100008... | inferred |
| 285 | 0x383ef0 | (unique, 0x100007ec, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x100005ee, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x100007ec, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 286 | 0x383ef0 | (unique, 0x100007f0, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x100005e9, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x100007f0, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 287 | 0x383ef0 | (unique, 0x100007f4, 1) = phi((unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x1000064d, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x10000319, 1)) | (unique, 0x100007f4, 1) | (unique, 0x10000319, 1), (unique, 0x10000319, 1), (unique, 0x100003... | inferred |
| 288 | 0x383ef0 | (unique, 0x100007f5, 1) = phi((unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x1000064e, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000320, 1)) | (unique, 0x100007f5, 1) | (unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x100003... | inferred |
| 289 | 0x383ef0 | (unique, 0x100007f6, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x28800, 2), (register, 0x40a8, 2), (unique, 0x1000064f, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)) | (unique, 0x100007f6, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x28800, 2),... | inferred |
| 290 | 0x383ef0 | (unique, 0x100007f8, 1) = phi((stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (unique, 0x100005e9, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (unique, 0x100007f8, 1) | (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (st... | inferred |
| 291 | 0x383ef0 | (unique, 0x10000802, 1) = phi((unique, 0x100002de, 1), (unique, 0x100002e7, 1), (unique, 0x100002df, 1), (unique, 0x100002e8, 1), (unique, 0x1000064c, 1), (unique, 0x100005ed, 1), (unique, 0x100002db, 1), (unique, 0x100002db, 1), (unique, 0x100002dc, 1), (unique, 0x100002e3, 1)) | (unique, 0x10000802, 1) | (unique, 0x100002de, 1), (unique, 0x100002e7, 1), (unique, 0x100002... | inferred |
| 292 | 0x383ef0 | (unique, 0x10000803, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (register, 0x4000, 4)) | (unique, 0x10000803, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 293 | 0x383ef0 | (unique, 0x10000807, 2) = phi((unique, 0x1000088d, 2), (unique, 0x1000088f, 2), (unique, 0x10000891, 2), (unique, 0x10000893, 2), (unique, 0x10000895, 2), (unique, 0x10000897, 2), (unique, 0x10000899, 2), (unique, 0x1000089b, 2), (unique, 0x24900, 2), (register, 0x40d8, 2)) | (unique, 0x10000807, 2) | (unique, 0x1000088d, 2), (unique, 0x1000088f, 2), (unique, 0x100008... | inferred |
| 294 | 0x383ef8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 295 | 0x383efc | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 296 | 0x383f04 | (unique, 0x100002dc, 1) = copy((const, 0x0, 1)) | (unique, 0x100002dc, 1) | (const, 0x0, 1) | inferred |
| 297 | 0x383f08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x383f08 | if ((unique, 0x31500, 1)) goto (ram, 0x383f70, 1) |  | (ram, 0x383f70, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x383f0c | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x20, 2) | inferred |
| 300 | 0x383f18 | (unique, 0x100005e9, 4) = phi((unique, 0x10000841, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x100005e9, 4) | (unique, 0x10000841, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 301 | 0x383f18 | (unique, 0x100005ed, 1) = phi((unique, 0x100002dc, 1), (unique, 0x100002e4, 1)) | (unique, 0x100005ed, 1) | (unique, 0x100002dc, 1), (unique, 0x100002e4, 1) | inferred |
| 302 | 0x383f18 | (unique, 0x100005ee, 4) = phi((stack, 0xffffffffffffff8c, 4), (register, 0x4000, 4)) | (unique, 0x100005ee, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x4000, 4) | inferred |
| 303 | 0x383f18 | (unique, 0x100005f2, 2) = phi((unique, 0x59b00, 2), (register, 0x40d8, 2)) | (unique, 0x100005f2, 2) | (unique, 0x59b00, 2), (register, 0x40d8, 2) | inferred |
| 304 | 0x383f18 | (unique, 0x100005e9, 1) = subpiece((unique, 0x100005e9, 4), (const, 0x0, 4)) | (unique, 0x100005e9, 1) | (unique, 0x100005e9, 4), (const, 0x0, 4) | inferred |
| 305 | 0x383f18 | (unique, 0x10000841, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000841, 4) | (register, 0x4000, 4) | inferred |
| 306 | 0x383f18 | (unique, 0x10000897, 2) = copy((unique, 0x100005f2, 2)) | (unique, 0x10000897, 2) | (unique, 0x100005f2, 2) | inferred |
| 307 | 0x383f20 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 308 | 0x383f24 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 309 | 0x383f2c | (unique, 0x100002dd, 1) = copy((const, 0x0, 1)) | (unique, 0x100002dd, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x383f30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 311 | 0x383f30 | if ((unique, 0x31500, 1)) goto (ram, 0x383fa0, 1) |  | (ram, 0x383fa0, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x383f34 | (unique, 0x59b00, 2) = int_or((register, 0x40d8, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (register, 0x40d8, 2), (const, 0x10, 2) | inferred |
| 313 | 0x383f40 | (unique, 0x1000060d, 4) = phi((unique, 0x10000845, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x1000060d, 4) | (unique, 0x10000845, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 314 | 0x383f40 | (unique, 0x10000611, 4) = phi((stack, 0xffffffffffffff84, 4), (register, 0x4000, 4)) | (unique, 0x10000611, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x4000, 4) | inferred |
| 315 | 0x383f40 | (unique, 0x10000615, 1) = phi((unique, 0x100002dd, 1), (unique, 0x100002e6, 1)) | (unique, 0x10000615, 1) | (unique, 0x100002dd, 1), (unique, 0x100002e6, 1) | inferred |
| 316 | 0x383f40 | (unique, 0x10000616, 2) = phi((unique, 0x59b00, 2), (register, 0x40d8, 2)) | (unique, 0x10000616, 2) | (unique, 0x59b00, 2), (register, 0x40d8, 2) | inferred |
| 317 | 0x383f40 | (unique, 0x10000618, 2) = phi((stack, 0xffffffffffffff84, 2), (register, 0x4000, 2)) | (unique, 0x10000618, 2) | (stack, 0xffffffffffffff84, 2), (register, 0x4000, 2) | inferred |
| 318 | 0x383f40 | (unique, 0x1000060d, 1) = subpiece((unique, 0x1000060d, 4), (const, 0x0, 4)) | (unique, 0x1000060d, 1) | (unique, 0x1000060d, 4), (const, 0x0, 4) | inferred |
| 319 | 0x383f40 | (unique, 0x10000845, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000845, 4) | (register, 0x4000, 4) | inferred |
| 320 | 0x383f40 | (unique, 0x10000849, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000849, 4) | (register, 0x4098, 4) | inferred |
| 321 | 0x383f40 | (unique, 0x10000869, 2) = copy((unique, 0x10000618, 2)) | (unique, 0x10000869, 2) | (unique, 0x10000618, 2) | inferred |
| 322 | 0x383f48 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 323 | 0x383f4c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x383f54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 325 | 0x383f58 | (unique, 0x100002de, 1) = copy((const, 0x0, 1)) | (unique, 0x100002de, 1) | (const, 0x0, 1) | inferred |
| 326 | 0x383f5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 327 | 0x383f5c | (unique, 0x3b200, 4) = phi((unique, 0x1000081f, 4), (unique, 0x10000823, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000081f, 4), (unique, 0x10000823, 4) | inferred |
| 328 | 0x383f5c | (unique, 0x3b200, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 329 | 0x383f5c | (unique, 0x1000081f, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (unique, 0x1000081f, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 330 | 0x383f5c | (unique, 0x10000823, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000823, 4) | (register, 0x4000, 4) | inferred |
| 331 | 0x383f68 | (unique, 0x10000879, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000879, 4) | (register, 0x40a8, 4) | inferred |
| 332 | 0x383f68 | (unique, 0x1000088d, 2) = copy((register, 0x40d8, 2)) | (unique, 0x1000088d, 2) | (register, 0x40d8, 2) | inferred |
| 333 | 0x383f74 | (unique, 0x24900, 2) = int_and((register, 0x40d8, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (register, 0x40d8, 2), (const, 0xffdf, 2) | inferred |
| 334 | 0x383f84 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 335 | 0x383f88 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x383f8c | (unique, 0x100002df, 1) = copy((const, 0x0, 1)) | (unique, 0x100002df, 1) | (const, 0x0, 1) | inferred |
| 337 | 0x383f90 | (unique, 0x28600, 4) = int_and((register, 0x40a8, 4), (const, 0xffffff00, 4)) | (unique, 0x28600, 4) | (register, 0x40a8, 4), (const, 0xffffff00, 4) | inferred |
| 338 | 0x383f90 | (unique, 0x28700, 4) = int_or((unique, 0x1000027e, 4), (unique, 0x10000242, 4)) | (unique, 0x28700, 4) | (unique, 0x1000027e, 4), (unique, 0x10000242, 4) | inferred |
| 339 | 0x383f90 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 340 | 0x383f90 | (unique, 0x10000242, 4) = int_left((unique, 0x100002ae, 4), (const, 0x4, 4)) | (unique, 0x10000242, 4) | (unique, 0x100002ae, 4), (const, 0x4, 4) | inferred |
| 341 | 0x383f90 | (unique, 0x1000027e, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x1000027e, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 342 | 0x383f90 | (unique, 0x100002ae, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x100002ae, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 343 | 0x383f90 | (unique, 0x28800, 2) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x28800, 2) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 344 | 0x383f98 | (unique, 0x10000881, 4) = copy((unique, 0x28800, 4)) | (unique, 0x10000881, 4) | (unique, 0x28800, 4) | inferred |
| 345 | 0x383f98 | (unique, 0x10000891, 2) = copy((register, 0x40d8, 2)) | (unique, 0x10000891, 2) | (register, 0x40d8, 2) | inferred |
| 346 | 0x383fa4 | (unique, 0x24900, 2) = int_and((register, 0x40d8, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (register, 0x40d8, 2), (const, 0xffef, 2) | inferred |
| 347 | 0x383fa8 | (unique, 0x100007cc, 8) = ptradd((unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100007cc, 8) | (unique, 0x1000059f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 348 | 0x383fac | (unique, 0x100007d4, 1) = int_equal((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 1) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 349 | 0x383fac | if ((unique, 0x100007d4, 1)) goto (ram, 0x383a44, 1) |  | (ram, 0x383a44, 1), (unique, 0x100007d4, 1) | inferred |
| 350 | 0x383fac | (unique, 0x1000079a, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000079a, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)... | inferred |
| 351 | 0x383fac | (unique, 0x100007a2, 4) = phi((unique, 0x10000849, 4), (unique, 0x1000084d, 4), (unique, 0x10000851, 4), (unique, 0x10000855, 4), (unique, 0x10000859, 4), (unique, 0x1000085d, 4), (unique, 0x10000861, 4), (unique, 0x10000865, 4)) | (unique, 0x100007a2, 4) | (unique, 0x10000849, 4), (unique, 0x1000084d, 4), (unique, 0x100008... | inferred |
| 352 | 0x383fac | (unique, 0x100007a6, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x23d00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (unique, 0x100007a6, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 353 | 0x383fac | (unique, 0x100007aa, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100007aa, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 354 | 0x383fac | (unique, 0x100007b2, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100007b2, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 355 | 0x383fac | (unique, 0x100007ba, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100007ba, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 356 | 0x383fac | (unique, 0x100007c2, 4) = phi((unique, 0x10000611, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x100007c2, 4) | (unique, 0x10000611, 4), (stack, 0xffffffffffffff84, 4), (stack, 0x... | inferred |
| 357 | 0x383fac | (unique, 0x100007c6, 4) = phi((unique, 0x1000060d, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x100007c6, 4) | (unique, 0x1000060d, 4), (stack, 0xffffffffffffff70, 4), (stack, 0x... | inferred |
| 358 | 0x383fac | (unique, 0x100007ca, 2) = phi((unique, 0x10000869, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2), (unique, 0x1000089d, 2)) | (unique, 0x100007ca, 2) | (unique, 0x10000869, 2), (unique, 0x1000089d, 2), (unique, 0x100008... | inferred |
| 359 | 0x383fac | (unique, 0x100007d5, 1) = phi((unique, 0x10000615, 1), (unique, 0x100002dd, 1), (unique, 0x100002e5, 1), (unique, 0x100002e2, 1), (unique, 0x100002d5, 1), (unique, 0x100002d8, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100007d5, 1) | (unique, 0x10000615, 1), (unique, 0x100002dd, 1), (unique, 0x100002... | inferred |
| 360 | 0x383fac | (unique, 0x100007d6, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (register, 0x4000, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x100007d6, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (re... | inferred |
| 361 | 0x383fac | (unique, 0x100007da, 2) = phi((unique, 0x10000616, 2), (unique, 0x24900, 2), (register, 0x40d8, 2), (register, 0x40d8, 2), (register, 0x40d8, 2), (register, 0x40d8, 2), (register, 0x40d8, 2), (register, 0x40d8, 2)) | (unique, 0x100007da, 2) | (unique, 0x10000616, 2), (unique, 0x24900, 2), (register, 0x40d8, 2... | inferred |
| 362 | 0x383fac | (unique, 0x100007dc, 1) = phi((unique, 0x1000060d, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (unique, 0x100007dc, 1) | (unique, 0x1000060d, 1), (stack, 0xffffffffffffff70, 1), (stack, 0x... | inferred |
| 363 | 0x383fac | (unique, 0x1000083b, 2) = copy((unique, 0x100007ca, 2)) | (unique, 0x1000083b, 2) | (unique, 0x100007ca, 2) | inferred |
| 364 | 0x383fac | (unique, 0x1000084d, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000084d, 4) | (register, 0x4098, 4) | inferred |
| 365 | 0x383fb4 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 366 | 0x383fb8 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 367 | 0x383fc4 | (unique, 0x28700, 4) = int_or((unique, 0x10000286, 4), (unique, 0x1000024e, 4)) | (unique, 0x28700, 4) | (unique, 0x10000286, 4), (unique, 0x1000024e, 4) | inferred |
| 368 | 0x383fc4 | (unique, 0x1000024e, 4) = int_left((unique, 0x100002b6, 4), (const, 0x8, 4)) | (unique, 0x1000024e, 4) | (unique, 0x100002b6, 4), (const, 0x8, 4) | inferred |
| 369 | 0x383fc4 | (unique, 0x10000286, 4) = int_and((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x10000286, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 370 | 0x383fc4 | (unique, 0x100002b6, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x100002b6, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 371 | 0x383fc4 | (unique, 0x28700, 2) = subpiece((unique, 0x28700, 4), (const, 0x0, 4)) | (unique, 0x28700, 2) | (unique, 0x28700, 4), (const, 0x0, 4) | inferred |
| 372 | 0x383fc8 | (unique, 0x1000031f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000031f, 1) | (const, 0x1, 1) | inferred |
| 373 | 0x383fd0 | (unique, 0x1000063f, 4) = phi((unique, 0x28700, 4), (unique, 0x1000022e, 4)) | (unique, 0x1000063f, 4) | (unique, 0x28700, 4), (unique, 0x1000022e, 4) | inferred |
| 374 | 0x383fd0 | (unique, 0x1000064c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000064c, 1) | (const, 0x0, 1) | inferred |
| 375 | 0x383fd0 | (unique, 0x1000064d, 1) = phi((unique, 0x10000319, 1), (unique, 0x10000318, 1)) | (unique, 0x1000064d, 1) | (unique, 0x10000319, 1), (unique, 0x10000318, 1) | inferred |
| 376 | 0x383fd0 | (unique, 0x1000064e, 1) = phi((unique, 0x1000031f, 1), (unique, 0x10000320, 1)) | (unique, 0x1000064e, 1) | (unique, 0x1000031f, 1), (unique, 0x10000320, 1) | inferred |
| 377 | 0x383fd0 | (unique, 0x1000064f, 2) = phi((unique, 0x28700, 2), (unique, 0x1000022e, 2)) | (unique, 0x1000064f, 2) | (unique, 0x28700, 2), (unique, 0x1000022e, 2) | inferred |
| 378 | 0x383fd0 | (unique, 0x10000889, 4) = copy((unique, 0x1000063f, 4)) | (unique, 0x10000889, 4) | (unique, 0x1000063f, 4) | inferred |
| 379 | 0x383fd0 | (unique, 0x10000895, 2) = copy((register, 0x40d8, 2)) | (unique, 0x10000895, 2) | (register, 0x40d8, 2) | inferred |
| 380 | 0x383fd8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 381 | 0x383fdc | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x383fe0 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 383 | 0x383fe0 | (stack, 0xffffffffffffff60, 8) = piece((register, 0x4000, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 384 | 0x383fe4 | branch((ram, 0x383ff4, 1)) |  | (ram, 0x383ff4, 1) | inferred |
| 385 | 0x383fe8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 386 | 0x383fec | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 387 | 0x383ff0 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 388 | 0x383ff0 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (register, 0x4000, 4) | inferred |
| 389 | 0x383ff4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (register, 0x4000, 8), (stack, 0xff... | inferred |
| 390 | 0x383ff4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 391 | 0x383ff4 | (unique, 0x100002d8, 1) = copy((const, 0x0, 1)) | (unique, 0x100002d8, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x383ff4 | (register, 0x40d8, 2) = phi((register, 0x40d8, 2), (unique, 0x59b00, 2), (register, 0x40d8, 2), (register, 0x40d8, 2)) | (register, 0x40d8, 2) | (register, 0x40d8, 2), (unique, 0x59b00, 2), (register, 0x40d8, 2),... | inferred |
| 393 | 0x383ffc | (unique, 0x1000085d, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000085d, 4) | (register, 0x4098, 4) | inferred |
| 394 | 0x384000 | if ((unique, 0x100002d6, 1)) goto (ram, 0x3840b4, 1) |  | (ram, 0x3840b4, 1), (unique, 0x100002d6, 1) | inferred |
| 395 | 0x384000 | (register, 0x40b8, 8) = phi((unique, 0x1000079a, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000079a, 8), (register, 0x40b8, 8) | inferred |
| 396 | 0x384000 | (register, 0x4098, 4) = phi((unique, 0x100007a2, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x100007a2, 4), (register, 0x4098, 4) | inferred |
| 397 | 0x384000 | (register, 0x40e0, 4) = phi((unique, 0x100007a6, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x100007a6, 4), (register, 0x40e0, 4) | inferred |
| 398 | 0x384000 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100007aa, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100007aa, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 399 | 0x384000 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x100007b2, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100007b2, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 400 | 0x384000 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100007ba, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100007ba, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 401 | 0x384000 | (unique, 0x100002d6, 1) = phi((unique, 0x100007d5, 1), (unique, 0x10000802, 1)) | (unique, 0x100002d6, 1) | (unique, 0x100007d5, 1), (unique, 0x10000802, 1) | inferred |
| 402 | 0x384000 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000803, 4) | inferred |
| 403 | 0x384000 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100007d6, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100007d6, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 404 | 0x384000 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x100007ec, 4) | inferred |
| 405 | 0x384000 | (register, 0x40d8, 2) = phi((unique, 0x100007da, 2), (unique, 0x10000807, 2)) | (register, 0x40d8, 2) | (unique, 0x100007da, 2), (unique, 0x10000807, 2) | inferred |
| 406 | 0x384000 | (unique, 0x10000316, 1) = phi((unique, 0x10000319, 1), (unique, 0x100007f4, 1)) | (unique, 0x10000316, 1) | (unique, 0x10000319, 1), (unique, 0x100007f4, 1) | inferred |
| 407 | 0x384000 | (unique, 0x1000031c, 1) = phi((unique, 0x10000320, 1), (unique, 0x100007f5, 1)) | (unique, 0x1000031c, 1) | (unique, 0x10000320, 1), (unique, 0x100007f5, 1) | inferred |
| 408 | 0x384000 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x100007f6, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x100007f6, 2) | inferred |
| 409 | 0x384000 | (unique, 0x1000083f, 2) = phi((unique, 0x1000083b, 2), (unique, 0x1000089d, 2)) | (unique, 0x1000083f, 2) | (unique, 0x1000083b, 2), (unique, 0x1000089d, 2) | inferred |
| 410 | 0x384000 | (stack, 0xffffffffffffff74, 2) = phi((stack, 0xffffffffffffff74, 2), (unique, 0x100007e5, 2)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (unique, 0x100007e5, 2) | inferred |
| 411 | 0x384000 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (unique, 0x100007e7, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x100007e7, 1) | inferred |
| 412 | 0x384000 | (stack, 0xffffffffffffff70, 1) = phi((unique, 0x100007dc, 1), (unique, 0x100007f8, 1)) | (stack, 0xffffffffffffff70, 1) | (unique, 0x100007dc, 1), (unique, 0x100007f8, 1) | inferred |
| 413 | 0x384000 | (stack, 0xffffffffffffff84, 2) = copy((unique, 0x1000083f, 2)) | (stack, 0xffffffffffffff84, 2) | (unique, 0x1000083f, 2) | inferred |
| 414 | 0x38400c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 415 | 0x38400c | (register, 0x4098, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4098, 8) | (unique, 0x49300, 4) | inferred |
| 416 | 0x38400c | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 417 | 0x38400c | (register, 0x40b0, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x100003fe, 8), (const, 0x4, 8) | inferred |
| 418 | 0x384010 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 419 | 0x384010 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 420 | 0x384010 | (unique, 0x10000416, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 421 | 0x384014 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 422 | 0x384018 | (register, 0x105, 1) = int_less((unique, 0x49100, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49100, 4), (unique, 0x22f00, 4) | inferred |
| 423 | 0x38401c | if ((register, 0x105, 1)) goto (ram, 0x38407c, 1) |  | (ram, 0x38407c, 1), (register, 0x105, 1) | inferred |
| 424 | 0x384020 | (unique, 0x100002c6, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x100002c6, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 425 | 0x384024 | (unique, 0x50c00, 4) = int_right((unique, 0x100002c6, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002c6, 4), (const, 0x1, 4) | inferred |
| 426 | 0x384028 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 427 | 0x38402c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x49100, 4) | inferred |
| 428 | 0x384030 | if ((register, 0x108, 1)) goto (ram, 0x38407c, 1) |  | (ram, 0x38407c, 1), (register, 0x108, 1) | inferred |
| 429 | 0x384038 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x18, 4) | inferred |
| 430 | 0x384038 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 431 | 0x38403c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 432 | 0x384040 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x384040 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 434 | 0x384040 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 435 | 0x384048 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 436 | 0x384048 | if ((unique, 0x31600, 1)) goto (ram, 0x38406c, 1) |  | (ram, 0x38406c, 1), (unique, 0x31600, 1) | inferred |
| 437 | 0x384050 | (register, 0x4010, 8) = int_mult((register, 0x4098, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 438 | 0x38405c | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 439 | 0x384064 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 440 | 0x384068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 441 | 0x384068 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 442 | 0x38406c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 443 | 0x384070 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 444 | 0x384070 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 445 | 0x384070 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042e, 8), (const, 0x8, 8) | inferred |
| 446 | 0x384078 | *((unique, 0x10000446, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x22f00, 4) | exact |
| 447 | 0x384078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 448 | 0x384078 | (unique, 0x10000446, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x38407c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x38407c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 451 | 0x38407c | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 452 | 0x38407c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 453 | 0x384098 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 454 | 0x38409c | *((unique, 0x10000466, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0x10000466, 8), (stack, 0xfffffffffffff... | exact |
| 455 | 0x38409c | (unique, 0x10000466, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 456 | 0x3840a0 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 457 | 0x3840a0 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff8c... | exact |
| 458 | 0x3840a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 459 | 0x3840a0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 460 | 0x3840a4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 461 | 0x3840a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 462 | 0x3840a8 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff84, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff84, 2) | exact |
| 463 | 0x3840a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 464 | 0x3840ac | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff74, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff74, 2) | exact |
| 465 | 0x3840ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x16, 8) | inferred |
| 466 | 0x3840b0 | branch((ram, 0x3841d8, 1)) |  | (ram, 0x3841d8, 1) | inferred |
| 467 | 0x3840b8 | if ((unique, 0x10000317, 1)) goto (ram, 0x3840cc, 1) |  | (ram, 0x3840cc, 1), (unique, 0x10000317, 1) | inferred |
| 468 | 0x3840b8 | (unique, 0x10000317, 1) = bool_negate((unique, 0x10000316, 1)) | (unique, 0x10000317, 1) | (unique, 0x10000316, 1) | inferred |
| 469 | 0x3840d0 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xff, 4) | inferred |
| 470 | 0x3840d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x3840d8 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 472 | 0x3840d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0x8, 8) | inferred |
| 473 | 0x3840e0 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 474 | 0x3840e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 475 | 0x3840e4 | (unique, 0x100004ae, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100004ae, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 476 | 0x3840e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ae, 8), (const, 0x14, 8) | inferred |
| 477 | 0x3840e8 | (unique, 0x10000334, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000334, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 478 | 0x3840e8 | (unique, 0x10000332, 2) = int_and((register, 0x40a8, 2), (const, 0xfff0, 2)) | (unique, 0x10000332, 2) | (register, 0x40a8, 2), (const, 0xfff0, 2) | inferred |
| 479 | 0x3840e8 | (unique, 0x2a700, 2) = int_or((unique, 0x10000332, 2), (unique, 0x10000334, 2)) | (unique, 0x2a700, 2) | (unique, 0x10000332, 2), (unique, 0x10000334, 2) | inferred |
| 480 | 0x3840f0 | if ((unique, 0x10000651, 1)) goto (ram, 0x38410c, 1) |  | (ram, 0x38410c, 1), (unique, 0x10000651, 1) | inferred |
| 481 | 0x3840f0 | (unique, 0x10000651, 1) = bool_negate((unique, 0x1000031c, 1)) | (unique, 0x10000651, 1) | (unique, 0x1000031c, 1) | inferred |
| 482 | 0x3840f0 | (unique, 0x10000652, 2) = phi((unique, 0x2a700, 2), (register, 0x40a8, 2)) | (unique, 0x10000652, 2) | (unique, 0x2a700, 2), (register, 0x40a8, 2) | inferred |
| 483 | 0x3840f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x3840f4 | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 485 | 0x3840f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 486 | 0x3840f8 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xff, 4) | inferred |
| 487 | 0x384100 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 488 | 0x384104 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 489 | 0x384104 | (unique, 0x100004d6, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100004d6, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 490 | 0x384104 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d6, 8), (const, 0x16, 8) | inferred |
| 491 | 0x384108 | (unique, 0x28700, 2) = int_or((unique, 0x1000032a, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x1000032a, 2), (unique, 0x28200, 2) | inferred |
| 492 | 0x384108 | (unique, 0x1000032a, 2) = int_and((unique, 0x10000652, 2), (const, 0xff, 2)) | (unique, 0x1000032a, 2) | (unique, 0x10000652, 2), (const, 0xff, 2) | inferred |
| 493 | 0x384108 | (unique, 0x28200, 2) = int_left((unique, 0x100002be, 2), (const, 0x8, 2)) | (unique, 0x28200, 2) | (unique, 0x100002be, 2), (const, 0x8, 2) | inferred |
| 494 | 0x384108 | (unique, 0x100002be, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100002be, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 495 | 0x38410c | (register, 0x40a8, 2) = phi((unique, 0x28700, 2), (unique, 0x10000652, 2)) | (register, 0x40a8, 2) | (unique, 0x28700, 2), (unique, 0x10000652, 2) | inferred |
| 496 | 0x384110 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 497 | 0x384110 | (register, 0x40c8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40c8, 8) | (unique, 0x49300, 4) | inferred |
| 498 | 0x384110 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 499 | 0x384110 | (register, 0x40b0, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x100004e6, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x3839e0\n0x383a40"]
    BB1["Block 1\n0x383a44\n0x383a4c"]
    BB2["Block 2\n0x383a7c\n0x383a8c"]
    BB3["Block 3\n0x383a50\n0x383a74"]
    BB4["Block 4\n0x383a8c\n0x383a8c"]
    BB5["Block 5\n0x383a90\n0x383a90"]
    BB6["Block 6\n0x383a94\n0x383a94"]
    BB7["Block 7\n0x383a98\n0x383aa8"]
    BB8["Block 8\n0x383cf0\n0x383d04"]
    BB9["Block 9\n0x383aac\n0x383ac0"]
    BB10["Block 10\n0x383ac4\n0x383ad8"]
    BB11["Block 11\n0x383d90\n0x383da4"]
    BB12["Block 12\n0x383adc\n0x383af0"]
    BB13["Block 13\n0x383af4\n0x383b08"]
    BB14["Block 14\n0x383e18\n0x383e2c"]
    BB15["Block 15\n0x383b0c\n0x383b20"]
    BB16["Block 16\n0x383e4c\n0x383e60"]
    BB17["Block 17\n0x383b24\n0x383b2c"]
    BB18["Block 18\n0x383de4\n0x383df8"]
    BB19["Block 19\n0x383d54\n0x383d68"]
    BB20["Block 20\n0x383b34\n0x383b40"]
    BB21["Block 21\n0x383b44\n0x383b58"]
    BB22["Block 22\n0x383b5c\n0x383b70"]
    BB23["Block 23\n0x383dac\n0x383dc4"]
    BB24["Block 24\n0x383dc8\n0x383dcc"]
    BB25["Block 25\n0x383dd0\n0x383ddc"]
    BB26["Block 26\n0x383b74\n0x383b88"]
    BB27["Block 27\n0x383e00\n0x383e14"]
    BB28["Block 28\n0x383b8c\n0x383ba0"]
    BB29["Block 29\n0x383e34\n0x383e48"]
    BB30["Block 30\n0x383ba4\n0x383bb8"]
    BB31["Block 31\n0x383e68\n0x383e7c"]
    BB32["Block 32\n0x383bbc\n0x383bd0"]
    BB33["Block 33\n0x383e80\n0x383e94"]
    BB34["Block 34\n0x383bd4\n0x383be8"]
    BB35["Block 35\n0x383e98\n0x383eac"]
    BB36["Block 36\n0x383bec\n0x383c00"]
    BB37["Block 37\n0x383eb0\n0x383ec4"]
    BB38["Block 38\n0x383c04\n0x383c18"]
    BB39["Block 39\n0x383c1c\n0x383c30"]
    BB40["Block 40\n0x383ef8\n0x383f08"]
    BB41["Block 41\n0x383f0c\n0x383f18"]
    BB42["Block 42\n0x383f18\n0x383f18"]
    BB43["Block 43\n0x383f70\n0x383f7c"]
    BB44["Block 44\n0x383c34\n0x383c48"]
    BB45["Block 45\n0x383f20\n0x383f30"]
    BB46["Block 46\n0x383f34\n0x383f40"]
    BB47["Block 47\n0x383f40\n0x383f40"]
    BB48["Block 48\n0x383fa0\n0x383fac"]
    BB49["Block 49\n0x383c4c\n0x383c60"]
    BB50["Block 50\n0x383f48\n0x383f5c"]
    BB51["Block 51\n0x383f5c\n0x383f5c"]
    BB52["Block 52\n0x383f5c\n0x383f68"]
    BB53["Block 53\n0x383c64\n0x383c78"]
    BB54["Block 54\n0x383f84\n0x383f98"]
    BB55["Block 55\n0x383c7c\n0x383c90"]
    BB56["Block 56\n0x383c94\n0x383ca8"]
    BB57["Block 57\n0x383fd8\n0x383fe4"]
    BB58["Block 58\n0x383cac\n0x383cc0"]
    BB59["Block 59\n0x383fe8\n0x383ff0"]
    BB60["Block 60\n0x383cc4\n0x383cd8"]
    BB61["Block 61\n0x383cdc\n0x383cec"]
    BB62["Block 62\n0x383ff4\n0x383ffc"]
    BB63["Block 63\n0x383fb4\n0x383fd0"]
    BB64["Block 64\n0x383fd0\n0x383fd0"]
    BB65["Block 65\n0x383ec8\n0x383ed8"]
    BB66["Block 66\n0x383edc\n0x383edc"]
    BB67["Block 67\n0x383ee0\n0x383ee8"]
    BB68["Block 68\n0x383ee8\n0x383ee8"]
    BB69["Block 69\n0x383ef0\n0x383ef0"]
    BB70["Block 70\n0x383d70\n0x383d80"]
    BB71["Block 71\n0x383d80\n0x383d80"]
    BB72["Block 72\n0x383d0c\n0x383d24"]
    BB73["Block 73\n0x383d28\n0x383d28"]
    BB74["Block 74\n0x383d2c\n0x383d3c"]
    BB75["Block 75\n0x383d40\n0x383d4c"]
    BB76["Block 76\n0x383fac\n0x383fac"]
    BB77["Block 77\n0x384000\n0x384000"]
    BB78["Block 78\n0x384004\n0x38401c"]
    BB79["Block 79\n0x384020\n0x384030"]
    BB80["Block 80\n0x384034\n0x384048"]
    BB81["Block 81\n0x38404c\n0x384068"]
    BB82["Block 82\n0x38406c\n0x384078"]
    BB83["Block 83\n0x38407c\n0x3840b0"]
    BB84["Block 84\n0x3840b4\n0x3840b8"]
    BB85["Block 85\n0x3840cc\n0x3840f0"]
    BB86["Block 86\n0x3840f0\n0x3840f0"]
    BB87["Block 87\n0x3840f4\n0x384108"]
    BB88["Block 88\n0x38410c\n0x384124"]
    BB89["Block 89\n0x384124\n0x384124"]
    BB90["Block 90\n0x384124\n0x384130"]
    BB91["Block 91\n0x384134\n0x384144"]
    BB92["Block 92\n0x384148\n0x38415c"]
    BB93["Block 93\n0x384160\n0x38417c"]
    BB94["Block 94\n0x384180\n0x38418c"]
    BB95["Block 95\n0x384190\n0x3841d4"]
    BB96["Block 96\n0x3841d8\n0x384200"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB76
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB42
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB47
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB69
    BB17 -->|"fallthrough"| BB69
    BB18 -->|"fallthrough"| BB76
    BB19 -->|"fallthrough"| BB69
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB72
    BB21 -->|"branch false"| BB70
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB64
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB67
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB66
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB66
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB66
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB66
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB66
    BB38 -->|"branch false"| BB65
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB69
    BB43 -->|"fallthrough"| BB69
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB76
    BB48 -->|"fallthrough"| BB76
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB69
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB69
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB63
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB62
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB76
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB69
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB77
    BB69 -->|"branch true"| BB1
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB76
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB74
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB1
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB84
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB96
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3839e0 | 0x383a40 | 0 | 1 |
| 1 | 0x383a44 | 0x383a4c | 3 | 2 |
| 2 | 0x383a7c | 0x383a8c | 1 | 1 |
| 3 | 0x383a50 | 0x383a74 | 1 | 1 |
| 4 | 0x383a8c | 0x383a8c | 2 | 2 |
| 5 | 0x383a90 | 0x383a90 | 1 | 1 |
| 6 | 0x383a94 | 0x383a94 | 2 | 2 |
| 7 | 0x383a98 | 0x383aa8 | 1 | 2 |
| 8 | 0x383cf0 | 0x383d04 | 1 | 1 |
| 9 | 0x383aac | 0x383ac0 | 1 | 2 |
| 10 | 0x383ac4 | 0x383ad8 | 1 | 2 |
| 11 | 0x383d90 | 0x383da4 | 1 | 1 |
| 12 | 0x383adc | 0x383af0 | 1 | 2 |
| 13 | 0x383af4 | 0x383b08 | 1 | 2 |
| 14 | 0x383e18 | 0x383e2c | 1 | 1 |
| 15 | 0x383b0c | 0x383b20 | 1 | 2 |
| 16 | 0x383e4c | 0x383e60 | 1 | 1 |
| 17 | 0x383b24 | 0x383b2c | 1 | 1 |
| 18 | 0x383de4 | 0x383df8 | 1 | 1 |
| 19 | 0x383d54 | 0x383d68 | 1 | 1 |
| 20 | 0x383b34 | 0x383b40 | 1 | 2 |
| 21 | 0x383b44 | 0x383b58 | 1 | 2 |
| 22 | 0x383b5c | 0x383b70 | 1 | 2 |
| 23 | 0x383dac | 0x383dc4 | 1 | 2 |
| 24 | 0x383dc8 | 0x383dcc | 1 | 1 |
| 25 | 0x383dd0 | 0x383ddc | 2 | 1 |
| 26 | 0x383b74 | 0x383b88 | 1 | 2 |
| 27 | 0x383e00 | 0x383e14 | 1 | 1 |
| 28 | 0x383b8c | 0x383ba0 | 1 | 2 |
| 29 | 0x383e34 | 0x383e48 | 1 | 1 |
| 30 | 0x383ba4 | 0x383bb8 | 1 | 2 |
| 31 | 0x383e68 | 0x383e7c | 1 | 1 |
| 32 | 0x383bbc | 0x383bd0 | 1 | 2 |
| 33 | 0x383e80 | 0x383e94 | 1 | 1 |
| 34 | 0x383bd4 | 0x383be8 | 1 | 2 |
| 35 | 0x383e98 | 0x383eac | 1 | 1 |
| 36 | 0x383bec | 0x383c00 | 1 | 2 |
| 37 | 0x383eb0 | 0x383ec4 | 1 | 1 |
| 38 | 0x383c04 | 0x383c18 | 1 | 2 |
| 39 | 0x383c1c | 0x383c30 | 1 | 2 |
| 40 | 0x383ef8 | 0x383f08 | 1 | 2 |
| 41 | 0x383f0c | 0x383f18 | 1 | 1 |
| 42 | 0x383f18 | 0x383f18 | 2 | 1 |
| 43 | 0x383f70 | 0x383f7c | 1 | 1 |
| 44 | 0x383c34 | 0x383c48 | 1 | 2 |
| 45 | 0x383f20 | 0x383f30 | 1 | 2 |
| 46 | 0x383f34 | 0x383f40 | 1 | 1 |
| 47 | 0x383f40 | 0x383f40 | 2 | 1 |
| 48 | 0x383fa0 | 0x383fac | 1 | 1 |
| 49 | 0x383c4c | 0x383c60 | 1 | 2 |
| 50 | 0x383f48 | 0x383f5c | 1 | 2 |
| 51 | 0x383f5c | 0x383f5c | 1 | 1 |
| 52 | 0x383f5c | 0x383f68 | 2 | 1 |
| 53 | 0x383c64 | 0x383c78 | 1 | 2 |
| 54 | 0x383f84 | 0x383f98 | 1 | 1 |
| 55 | 0x383c7c | 0x383c90 | 1 | 2 |
| 56 | 0x383c94 | 0x383ca8 | 1 | 2 |
| 57 | 0x383fd8 | 0x383fe4 | 1 | 1 |
| 58 | 0x383cac | 0x383cc0 | 1 | 2 |
| 59 | 0x383fe8 | 0x383ff0 | 1 | 1 |
| 60 | 0x383cc4 | 0x383cd8 | 1 | 2 |
| 61 | 0x383cdc | 0x383cec | 1 | 1 |
| 62 | 0x383ff4 | 0x383ffc | 4 | 1 |
| 63 | 0x383fb4 | 0x383fd0 | 1 | 1 |
| 64 | 0x383fd0 | 0x383fd0 | 2 | 1 |
| 65 | 0x383ec8 | 0x383ed8 | 1 | 1 |
| 66 | 0x383edc | 0x383edc | 6 | 1 |
| 67 | 0x383ee0 | 0x383ee8 | 2 | 2 |
| 68 | 0x383ee8 | 0x383ee8 | 1 | 1 |
| 69 | 0x383ef0 | 0x383ef0 | 10 | 2 |
| 70 | 0x383d70 | 0x383d80 | 1 | 2 |
| 71 | 0x383d80 | 0x383d80 | 1 | 1 |
| 72 | 0x383d0c | 0x383d24 | 1 | 2 |
| 73 | 0x383d28 | 0x383d28 | 1 | 1 |
| 74 | 0x383d2c | 0x383d3c | 2 | 2 |
| 75 | 0x383d40 | 0x383d4c | 2 | 1 |
| 76 | 0x383fac | 0x383fac | 8 | 2 |
| 77 | 0x384000 | 0x384000 | 2 | 2 |
| 78 | 0x384004 | 0x38401c | 1 | 2 |
| 79 | 0x384020 | 0x384030 | 1 | 2 |
| 80 | 0x384034 | 0x384048 | 1 | 2 |
| 81 | 0x38404c | 0x384068 | 1 | 1 |
| 82 | 0x38406c | 0x384078 | 2 | 1 |
| 83 | 0x38407c | 0x3840b0 | 3 | 1 |
| 84 | 0x3840b4 | 0x3840b8 | 1 | 2 |
| 85 | 0x3840cc | 0x3840f0 | 1 | 1 |
| 86 | 0x3840f0 | 0x3840f0 | 2 | 2 |
| 87 | 0x3840f4 | 0x384108 | 1 | 1 |
| 88 | 0x38410c | 0x384124 | 2 | 2 |
| 89 | 0x384124 | 0x384124 | 1 | 1 |
| 90 | 0x384124 | 0x384130 | 2 | 2 |
| 91 | 0x384134 | 0x384144 | 1 | 2 |
| 92 | 0x384148 | 0x38415c | 1 | 2 |
| 93 | 0x384160 | 0x38417c | 1 | 1 |
| 94 | 0x384180 | 0x38418c | 2 | 1 |
| 95 | 0x384190 | 0x3841d4 | 3 | 1 |
| 96 | 0x3841d8 | 0x384200 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 105 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x3839e0\n0x383a43"]
    BB1["Block 1\n0x383a44\n0x383a4f"]
    BB2["Block 2\n0x383a50\n0x383a77"]
    BB3["Block 3\n0x383a78\n0x383a7b"]
    BB4["Block 4\n0x383a7c\n0x383a8f"]
    BB5["Block 5\n0x383a90\n0x383a93"]
    BB6["Block 6\n0x383a94\n0x383a97"]
    BB7["Block 7\n0x383a98\n0x383aab"]
    BB8["Block 8\n0x383aac\n0x383ac3"]
    BB9["Block 9\n0x383ac4\n0x383adb"]
    BB10["Block 10\n0x383adc\n0x383af3"]
    BB11["Block 11\n0x383af4\n0x383b0b"]
    BB12["Block 12\n0x383b0c\n0x383b23"]
    BB13["Block 13\n0x383b24\n0x383b2f"]
    BB14["Block 14\n0x383b30\n0x383b33"]
    BB15["Block 15\n0x383b34\n0x383b43"]
    BB16["Block 16\n0x383b44\n0x383b5b"]
    BB17["Block 17\n0x383b5c\n0x383b73"]
    BB18["Block 18\n0x383b74\n0x383b8b"]
    BB19["Block 19\n0x383b8c\n0x383ba3"]
    BB20["Block 20\n0x383ba4\n0x383bbb"]
    BB21["Block 21\n0x383bbc\n0x383bd3"]
    BB22["Block 22\n0x383bd4\n0x383beb"]
    BB23["Block 23\n0x383bec\n0x383c03"]
    BB24["Block 24\n0x383c04\n0x383c1b"]
    BB25["Block 25\n0x383c1c\n0x383c33"]
    BB26["Block 26\n0x383c34\n0x383c4b"]
    BB27["Block 27\n0x383c4c\n0x383c63"]
    BB28["Block 28\n0x383c64\n0x383c7b"]
    BB29["Block 29\n0x383c7c\n0x383c93"]
    BB30["Block 30\n0x383c94\n0x383cab"]
    BB31["Block 31\n0x383cac\n0x383cc3"]
    BB32["Block 32\n0x383cc4\n0x383cdb"]
    BB33["Block 33\n0x383cdc\n0x383cef"]
    BB34["Block 34\n0x383cf0\n0x383d07"]
    BB35["Block 35\n0x383d08\n0x383d0b"]
    BB36["Block 36\n0x383d0c\n0x383d27"]
    BB37["Block 37\n0x383d28\n0x383d2b"]
    BB38["Block 38\n0x383d2c\n0x383d3f"]
    BB39["Block 39\n0x383d40\n0x383d4f"]
    BB40["Block 40\n0x383d50\n0x383d53"]
    BB41["Block 41\n0x383d54\n0x383d6b"]
    BB42["Block 42\n0x383d6c\n0x383d6f"]
    BB43["Block 43\n0x383d70\n0x383d8b"]
    BB44["Block 44\n0x383d8c\n0x383d8f"]
    BB45["Block 45\n0x383d90\n0x383da7"]
    BB46["Block 46\n0x383da8\n0x383dab"]
    BB47["Block 47\n0x383dac\n0x383dc7"]
    BB48["Block 48\n0x383dc8\n0x383dcf"]
    BB49["Block 49\n0x383dd0\n0x383ddf"]
    BB50["Block 50\n0x383de0\n0x383de3"]
    BB51["Block 51\n0x383de4\n0x383dfb"]
    BB52["Block 52\n0x383dfc\n0x383dff"]
    BB53["Block 53\n0x383e00\n0x383e17"]
    BB54["Block 54\n0x383e18\n0x383e2f"]
    BB55["Block 55\n0x383e30\n0x383e33"]
    BB56["Block 56\n0x383e34\n0x383e4b"]
    BB57["Block 57\n0x383e4c\n0x383e63"]
    BB58["Block 58\n0x383e64\n0x383e67"]
    BB59["Block 59\n0x383e68\n0x383e7f"]
    BB60["Block 60\n0x383e80\n0x383e97"]
    BB61["Block 61\n0x383e98\n0x383eaf"]
    BB62["Block 62\n0x383eb0\n0x383ec7"]
    BB63["Block 63\n0x383ec8\n0x383edb"]
    BB64["Block 64\n0x383edc\n0x383edf"]
    BB65["Block 65\n0x383ee0\n0x383ef3"]
    BB66["Block 66\n0x383ef4\n0x383ef7"]
    BB67["Block 67\n0x383ef8\n0x383f0b"]
    BB68["Block 68\n0x383f0c\n0x383f1b"]
    BB69["Block 69\n0x383f1c\n0x383f1f"]
    BB70["Block 70\n0x383f20\n0x383f33"]
    BB71["Block 71\n0x383f34\n0x383f43"]
    BB72["Block 72\n0x383f44\n0x383f47"]
    BB73["Block 73\n0x383f48\n0x383f6b"]
    BB74["Block 74\n0x383f6c\n0x383f6f"]
    BB75["Block 75\n0x383f70\n0x383f7f"]
    BB76["Block 76\n0x383f80\n0x383f83"]
    BB77["Block 77\n0x383f84\n0x383f9b"]
    BB78["Block 78\n0x383f9c\n0x383f9f"]
    BB79["Block 79\n0x383fa0\n0x383faf"]
    BB80["Block 80\n0x383fb0\n0x383fb3"]
    BB81["Block 81\n0x383fb4\n0x383fd3"]
    BB82["Block 82\n0x383fd4\n0x383fd7"]
    BB83["Block 83\n0x383fd8\n0x383fe7"]
    BB84["Block 84\n0x383fe8\n0x383ff3"]
    BB85["Block 85\n0x383ff4\n0x383fff"]
    BB86["Block 86\n0x384000\n0x384003"]
    BB87["Block 87\n0x384004\n0x38401f"]
    BB88["Block 88\n0x384020\n0x384033"]
    BB89["Block 89\n0x384034\n0x38404b"]
    BB90["Block 90\n0x38404c\n0x38406b"]
    BB91["Block 91\n0x38406c\n0x38407b"]
    BB92["Block 92\n0x38407c\n0x3840b3"]
    BB93["Block 93\n0x3840b4\n0x3840bb"]
    BB94["Block 94\n0x3840bc\n0x3840c7"]
    BB95["Block 95\n0x3840c8\n0x3840cb"]
    BB96["Block 96\n0x3840cc\n0x3840f3"]
    BB97["Block 97\n0x3840f4\n0x38410b"]
    BB98["Block 98\n0x38410c\n0x384133"]
    BB99["Block 99\n0x384134\n0x384147"]
    BB100["Block 100\n0x384148\n0x38415f"]
    BB101["Block 101\n0x384160\n0x38417f"]
    BB102["Block 102\n0x384180\n0x38418f"]
    BB103["Block 103\n0x384190\n0x3841d7"]
    BB104["Block 104\n0x3841d8\n0x384203"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB45
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB51
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB54
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB57
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB86
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB43
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB47
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB53
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB56
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB59
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB60
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB61
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB62
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB63
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB67
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB70
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB73
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB77
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB81
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB83
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB84
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB85
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB85
    BB34 -->|"CONDITIONAL JUMP"| BB1
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB86
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB1
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB86
    BB41 -->|"CONDITIONAL JUMP"| BB1
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB86
    BB43 -->|"CONDITIONAL JUMP"| BB1
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB86
    BB45 -->|"CONDITIONAL JUMP"| BB1
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB86
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB1
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB86
    BB51 -->|"CONDITIONAL JUMP"| BB1
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB86
    BB53 -->|"UNCONDITIONAL JUMP"| BB65
    BB54 -->|"CONDITIONAL JUMP"| BB1
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB86
    BB56 -->|"UNCONDITIONAL JUMP"| BB64
    BB57 -->|"CONDITIONAL JUMP"| BB1
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB86
    BB59 -->|"UNCONDITIONAL JUMP"| BB64
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB1
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB86
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB1
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB86
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB1
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB86
    BB73 -->|"CONDITIONAL JUMP"| BB1
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB86
    BB75 -->|"CONDITIONAL JUMP"| BB1
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB86
    BB77 -->|"CONDITIONAL JUMP"| BB1
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB86
    BB79 -->|"CONDITIONAL JUMP"| BB1
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB86
    BB81 -->|"CONDITIONAL JUMP"| BB1
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB86
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB1
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB93
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB104
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB98
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB103
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3839e0 | 0x383a43 | 25 |
| 1 | 0x383a44 | 0x383a4f | 3 |
| 2 | 0x383a50 | 0x383a77 | 10 |
| 3 | 0x383a78 | 0x383a7b | 1 |
| 4 | 0x383a7c | 0x383a8f | 5 |
| 5 | 0x383a90 | 0x383a93 | 1 |
| 6 | 0x383a94 | 0x383a97 | 1 |
| 7 | 0x383a98 | 0x383aab | 5 |
| 8 | 0x383aac | 0x383ac3 | 6 |
| 9 | 0x383ac4 | 0x383adb | 6 |
| 10 | 0x383adc | 0x383af3 | 6 |
| 11 | 0x383af4 | 0x383b0b | 6 |
| 12 | 0x383b0c | 0x383b23 | 6 |
| 13 | 0x383b24 | 0x383b2f | 3 |
| 14 | 0x383b30 | 0x383b33 | 1 |
| 15 | 0x383b34 | 0x383b43 | 4 |
| 16 | 0x383b44 | 0x383b5b | 6 |
| 17 | 0x383b5c | 0x383b73 | 6 |
| 18 | 0x383b74 | 0x383b8b | 6 |
| 19 | 0x383b8c | 0x383ba3 | 6 |
| 20 | 0x383ba4 | 0x383bbb | 6 |
| 21 | 0x383bbc | 0x383bd3 | 6 |
| 22 | 0x383bd4 | 0x383beb | 6 |
| 23 | 0x383bec | 0x383c03 | 6 |
| 24 | 0x383c04 | 0x383c1b | 6 |
| 25 | 0x383c1c | 0x383c33 | 6 |
| 26 | 0x383c34 | 0x383c4b | 6 |
| 27 | 0x383c4c | 0x383c63 | 6 |
| 28 | 0x383c64 | 0x383c7b | 6 |
| 29 | 0x383c7c | 0x383c93 | 6 |
| 30 | 0x383c94 | 0x383cab | 6 |
| 31 | 0x383cac | 0x383cc3 | 6 |
| 32 | 0x383cc4 | 0x383cdb | 6 |
| 33 | 0x383cdc | 0x383cef | 5 |
| 34 | 0x383cf0 | 0x383d07 | 6 |
| 35 | 0x383d08 | 0x383d0b | 1 |
| 36 | 0x383d0c | 0x383d27 | 7 |
| 37 | 0x383d28 | 0x383d2b | 1 |
| 38 | 0x383d2c | 0x383d3f | 5 |
| 39 | 0x383d40 | 0x383d4f | 4 |
| 40 | 0x383d50 | 0x383d53 | 1 |
| 41 | 0x383d54 | 0x383d6b | 6 |
| 42 | 0x383d6c | 0x383d6f | 1 |
| 43 | 0x383d70 | 0x383d8b | 7 |
| 44 | 0x383d8c | 0x383d8f | 1 |
| 45 | 0x383d90 | 0x383da7 | 6 |
| 46 | 0x383da8 | 0x383dab | 1 |
| 47 | 0x383dac | 0x383dc7 | 7 |
| 48 | 0x383dc8 | 0x383dcf | 2 |
| 49 | 0x383dd0 | 0x383ddf | 4 |
| 50 | 0x383de0 | 0x383de3 | 1 |
| 51 | 0x383de4 | 0x383dfb | 6 |
| 52 | 0x383dfc | 0x383dff | 1 |
| 53 | 0x383e00 | 0x383e17 | 6 |
| 54 | 0x383e18 | 0x383e2f | 6 |
| 55 | 0x383e30 | 0x383e33 | 1 |
| 56 | 0x383e34 | 0x383e4b | 6 |
| 57 | 0x383e4c | 0x383e63 | 6 |
| 58 | 0x383e64 | 0x383e67 | 1 |
| 59 | 0x383e68 | 0x383e7f | 6 |
| 60 | 0x383e80 | 0x383e97 | 6 |
| 61 | 0x383e98 | 0x383eaf | 6 |
| 62 | 0x383eb0 | 0x383ec7 | 6 |
| 63 | 0x383ec8 | 0x383edb | 5 |
| 64 | 0x383edc | 0x383edf | 1 |
| 65 | 0x383ee0 | 0x383ef3 | 5 |
| 66 | 0x383ef4 | 0x383ef7 | 1 |
| 67 | 0x383ef8 | 0x383f0b | 5 |
| 68 | 0x383f0c | 0x383f1b | 4 |
| 69 | 0x383f1c | 0x383f1f | 1 |
| 70 | 0x383f20 | 0x383f33 | 5 |
| 71 | 0x383f34 | 0x383f43 | 4 |
| 72 | 0x383f44 | 0x383f47 | 1 |
| 73 | 0x383f48 | 0x383f6b | 9 |
| 74 | 0x383f6c | 0x383f6f | 1 |
| 75 | 0x383f70 | 0x383f7f | 4 |
| 76 | 0x383f80 | 0x383f83 | 1 |
| 77 | 0x383f84 | 0x383f9b | 6 |
| 78 | 0x383f9c | 0x383f9f | 1 |
| 79 | 0x383fa0 | 0x383faf | 4 |
| 80 | 0x383fb0 | 0x383fb3 | 1 |
| 81 | 0x383fb4 | 0x383fd3 | 8 |
| 82 | 0x383fd4 | 0x383fd7 | 1 |
| 83 | 0x383fd8 | 0x383fe7 | 4 |
| 84 | 0x383fe8 | 0x383ff3 | 3 |
| 85 | 0x383ff4 | 0x383fff | 3 |
| 86 | 0x384000 | 0x384003 | 1 |
| 87 | 0x384004 | 0x38401f | 7 |
| 88 | 0x384020 | 0x384033 | 5 |
| 89 | 0x384034 | 0x38404b | 6 |
| 90 | 0x38404c | 0x38406b | 8 |
| 91 | 0x38406c | 0x38407b | 4 |
| 92 | 0x38407c | 0x3840b3 | 14 |
| 93 | 0x3840b4 | 0x3840bb | 2 |
| 94 | 0x3840bc | 0x3840c7 | 3 |
| 95 | 0x3840c8 | 0x3840cb | 1 |
| 96 | 0x3840cc | 0x3840f3 | 10 |
| 97 | 0x3840f4 | 0x38410b | 6 |
| 98 | 0x38410c | 0x384133 | 10 |
| 99 | 0x384134 | 0x384147 | 5 |
| 100 | 0x384148 | 0x38415f | 6 |
| 101 | 0x384160 | 0x38417f | 8 |
| 102 | 0x384180 | 0x38418f | 4 |
| 103 | 0x384190 | 0x3841d7 | 18 |
| 104 | 0x3841d8 | 0x384203 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 9 | 19 |
| 6 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 6 | 42 |
| 40 | 43 |
| 39 | 44 |
| 44 | 45 |
| 45 | 46 |
| 6 | 47 |
| 45 | 48 |
| 44 | 49 |
| 49 | 50 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 56 | 62 |
| 55 | 63 |
| 22 | 64 |
| 38 | 65 |
| 28 | 66 |
| 26 | 67 |
| 67 | 68 |
| 21 | 70 |
| 70 | 71 |
| 20 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 6 | 76 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 78 | 83 |
| 77 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 90 | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |
| parameter | line | char * |
| parameter | hashName | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| global_write | addr: (unique, 0x1000059f, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadEntry["LoadEntry"]
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> LoadEntry
    strchr_callee["strchr"]
    LoadEntry -->|"call"| strchr_callee
    strchr_callee["strchr"]
    LoadEntry -->|"call"| strchr_callee
    strchr_callee["strchr"]
    LoadEntry -->|"call"| strchr_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strchr_callee["strchr"]
    LoadEntry -->|"call"| strchr_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadEntry -->|"call"| strncmp_callee
    strdup_callee["strdup"]
    LoadEntry -->|"call"| strdup_callee
    strdup_callee["strdup"]
    LoadEntry -->|"call"| strdup_callee
    strdup_callee["strdup"]
    LoadEntry -->|"call"| strdup_callee
    strlen_callee["strlen"]
    LoadEntry -->|"call"| strlen_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadEntry -->|"call"| atoi_callee
    malloc_callee["malloc"]
    LoadEntry -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadEntry -->|"call"| memmove_callee
    free_callee["free"]
    LoadEntry -->|"call"| free_callee
    malloc_callee["malloc"]
    LoadEntry -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadEntry -->|"call"| memmove_callee
    free_callee["free"]
    LoadEntry -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEntries` | `TextureDatabase` | `0x384204` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x383a5c` | No | Yes | strchr |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x383a68` | No | Yes | strchr |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x383a84` | No | Yes | strchr |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383aa4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383abc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383ad4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383aec` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b04` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b1c` | No | Yes | strncmp |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x383b3c` | No | Yes | strchr |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b54` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b6c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b84` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383b9c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383bb4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383bcc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383be4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383bfc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c14` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c2c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c44` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c5c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c74` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383c8c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383ca4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383cbc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x383cd4` | No | Yes | strncmp |
| `strdup` | `—` | `0x31a9a0` | `0x383ce4` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x383cf4` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x383d10` | No | Yes | strdup |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x383d1c` | No | Yes | strlen |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383d58` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383d74` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383d94` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383db0` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383de8` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e04` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e1c` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e38` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e50` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e6c` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e84` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383e9c` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383eb4` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383ecc` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383efc` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383f24` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383f4c` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383f88` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383fb8` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383fdc` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x383fec` | No | Yes | atoi |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38403c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x38405c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384064` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384150` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384170` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384178` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8697f0` | — | — | INDIRECTION | No | Yes |
| `0x892840` | — | — | DATA | No | Yes |
| `0x384334` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38436c` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `TextureDatabase`

```mermaid
classDiagram
    class TextureDatabase {
        _func_int * * _vptr$TextureDatabase
        char * name
        TDBArray<TextureCategory> categories
        TDBArray<TextureDatabaseEntry> entries
        TDBArray<TextureListingContainer>[6] thumbs
        LoadThumbs()
        LoadDataOffsets()
        GetPNGFilename()
        ~TextureDatabase()
        LoadEntries()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922258`
